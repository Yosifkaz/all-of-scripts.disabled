class ActionStarshipBoom extends ActionSingleUseBase
{
	void ActionStarshipBoom()
	{
		m_CommandUID        = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM_ONCE;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM_ONCE;
	}
	
	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNone;
	}

	override bool HasTarget()
	{
		return false;
	}

	override string GetText()
	{
		return "#openlaptop";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		if (!item)
		{
			return false;
		}		
		
		if ( !item.IsRuined())
		{				
			return true;
		}
		
		return false;
	}

	override void OnExecuteClient( ActionData action_data )
	{
		  PluginOpenStarshipHud BookHud;
	      Class.CastTo(BookHud, GetPlugin(PluginOpenStarshipHud));		
		  if (BookHud && !BookHud.IsOpen())
		  {					
		  	BookHud.Open();
		  }
	}
};