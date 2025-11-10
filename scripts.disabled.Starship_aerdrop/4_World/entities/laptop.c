const int STARSHIPBOOM = 4984511677;
 modded class PlayerBase
 {	 
	override void OnRPC(PlayerIdentity sender, int rpc_type, ParamsReadContext ctx)
	{
		super.OnRPC(sender, rpc_type, ctx);
		switch(rpc_type)
		{			
			case STARSHIPBOOM:
			if(GetGame().IsServer())
			{
			  ref Param1<vector> m_starshipboom = new Param1<vector>("0 0 0"); 
			  ctx.Read(m_starshipboom);
			  TryMakeBooom(m_starshipboom.param1);
			}
			break;
		}
	}
	
	void TryMakeBooom(vector newtargetpoint)
	{
				
	}
 }


class Starship_laptop extends ItemBase
{	
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionStarshipBoom);
	}	
}
