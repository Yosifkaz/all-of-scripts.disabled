class ActionOpenCloseCapsulaS: ActionInteractBase
{	
	void ActionOpenCloseCapsulaS()
	{		
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#opencapsula";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		
		Object targetObject = target.GetObject();
		Starship_capsule_2 capsula = Starship_capsule_2.Cast(targetObject);
		if(capsula)
		{
           if(capsula.IsCanOpen())
		   {
			    if(!capsula.IsCapsulaOpen())
				{
			      return true;
				}
		   }
		}		
		return false;
	}
	
	override void OnStartServer( ActionData action_data )
	{
		Starship_capsule_2 capsula = Starship_capsule_2.Cast(action_data.m_Target.GetObject());   
		if(capsula)
		{
			capsula.OpenCapsula();
		}
	}
};
