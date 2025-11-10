class ActionSummonRobots: ActionInteractBase
{	
	void ActionSummonRobots()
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
		return "#summoncapsula";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{		
		Object targetObject = target.GetObject();
		Starship_beacon_robots beacon = Starship_beacon_robots.Cast(targetObject);
		if(beacon)
		{
			if(beacon && beacon.IsCanSummon())
			{		
		       int component_id = target.GetComponentIndex();
		       string selection = targetObject.GetActionComponentName(component_id);
		       if (selection == "beacon_action")
			   {
			      return true;
			   }
			}
		}		
		return false;
	}

};
