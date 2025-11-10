class StarshipHud extends UIScriptedMenu
{
	bool m_active = false;
	
	ref TextWidget m_cordtext;
	ref ButtonWidget m_booom;
	ref MapWidget m_shipmap;
	
	void StarshipHud()
	{				
	}	
	
	void ~StarshipHud()
	{
		PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
		player.GetInputController().SetDisabled(false);
	}

    override Widget Init()
    {
		layoutRoot = GetGame().GetWorkspace().CreateWidgets( "Starship_aerdrop/layout/StarDrop.layout" );	

	    m_cordtext = TextWidget.Cast( layoutRoot.FindAnyWidget( "StarhipAirdropCord" ) );
		m_booom = ButtonWidget.Cast( layoutRoot.FindAnyWidget( "StarShipAirDropBoom" ) );
		m_shipmap = MapWidget.Cast( layoutRoot.FindAnyWidget( "StarShipMapW") );	
		
		m_active = true;		
        return layoutRoot;
    }	

	override void Update(float timeslice)
	{
		super.Update(timeslice);
		
		if (!m_active)
		{
			GetGame().GetUIManager().Back();
		}
	}
	
	vector mapPos;
	string cordtext = "";
	override bool OnDoubleClick(Widget w, int x, int y, int button)
	{
		PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
		if (button == MouseState.LEFT)
		{
            if (w == m_shipmap)
			{	
		        m_shipmap.ClearUserMarks();	
				mapPos = m_shipmap.ScreenToMap(Vector(x, y, 0));
				cordtext = string.Format("Выбрана координата Х: %1 Y: %2", mapPos[0], mapPos[2]);
				m_cordtext.SetText(cordtext);
				ref array<vector> result = new array<vector>;
				float radiuscircle = 150;
                float L = 2 * Math.PI * radiuscircle; 	
		        L /= 1;
		        float slice = 2 * Math.PI / L;
		        for (int i = 0; i < L; i++) {
		        	float angle = slice * i;
		        	float newX = mapPos[0] + radiuscircle * Math.Cos(angle);
		        	float newY = mapPos[2] + radiuscircle * Math.Sin(angle);
		        	vector point = Vector(newX, 0, newY);
		        	result.Insert(point);
		        }				
				for (int j = 0; j < result.Count(); j++) {
					m_shipmap.AddUserMark(result[j], "", ARGB(255,255,40,40), "\\DZ\\gear\\navigation\\data\\map_bush_ca.paa");
				}            
              	return true;
			}				
		}
		return super.OnDoubleClick(w, x, y, button);
	}	
	
	override bool OnClick(Widget w, int x, int y, int button) 
	{
		super.OnClick(w, x, y, button);
		
	    PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
		if (button == MouseState.LEFT)
		{			
			if (w == m_booom)
			{
				if(player.GetItemInHands() != NULL)
				{
                   if(cordtext != "")
				   {
					   GetGame().RPCSingleParam(player, STARSHIPBOOM, new Param1<vector>(mapPos), true, player.GetIdentity());
					   m_active = false;
				   }
				}
				return true;	
			}			
		}		
		return false;
	}

	override void OnShow()
	{
		super.OnShow();

		PPEffects.SetBlurMenu(0.5);
		GetGame().GetInput().ChangeGameFocus(1);
		SetFocus( layoutRoot );		
		PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
		player.GetInputController().SetDisabled(true);
		player.GetActionManager().EnableActions(false);
	}

	override void OnHide()
	{
		super.OnHide();

		PPEffects.SetBlurMenu(0);
		GetGame().GetInput().ResetGameFocus();		
		PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
		player.GetInputController().SetDisabled(false);
		player.GetActionManager().EnableActions(true);
		
		Close();
	}
}