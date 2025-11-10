class Action_Sci_Fi_open_close: ActionInteractBase
{
	void Action_Sci_Fi_open_close()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;
	}

	override string GetText()
	{
		return m_Text;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Sci_fi_Base action_target = Sci_fi_Base.Cast( target.GetObject() );
		if( action_target && !action_target.IsRuined())
		{
			if ( action_target.IsOpen() )
			{
				m_Text = "#close";
				return true;
			}
			else
			{
				m_Text = "#open";
				return true;
			}
		}		
		return false;
	}
}