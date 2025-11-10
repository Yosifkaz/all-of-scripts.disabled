class ActionPullOutBlade : ActionInteractBase
{    
    void ActionPullOutBlade()
    {
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ALL;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
    }
    
    override void CreateConditionComponents()  
    {   
        m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
    }

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		if(player)
		{
             if(player.IsParalise())
			 {
				return true;				 
			 }
		}	
		return false;
	}

	override string GetText()
	{
		return "Вытащить лезвие";
	}
};
