class ActionDisassembleBeaconRobotsCB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime( UATimeSpent.DEFAULT_DECONSTRUCT );
	}
};

class ActionDisassembleBeaconRobots: ActionContinuousBase
{
	void ActionDisassembleBeaconRobots()
	{
		m_CallbackClass = ActionDisassembleBeaconRobotsCB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_INTERACT;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
	}
	
	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#disassemblebeacon";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		Object targetObject = target.GetObject();
		if ( targetObject )
		{				
			Starship_beacon_robots beacon = Starship_beacon_robots.Cast( targetObject );
			if(beacon && beacon.IsCanDessamble())
			{	
			  return true;
			}
		}
		return false;
	}	
		
	override void OnFinishProgressServer( ActionData action_data ) 
	{
		vector pos = action_data.m_Player.GetPosition();
		Starship_beacon_robots beacon = Starship_beacon_robots.Cast( action_data.m_Target.GetObject());		
		if(beacon)
		{
            action_data.m_MainItem.DecreaseHealth( 5, false );
		    ItemBase kit = ItemBase.Cast( GetGame().CreateObjectEx("Starship_Beacon_loot", pos, ECE_PLACE_ON_SURFACE) );
		   // kit.SetHealth(beacon.GetHealth());
			beacon.Delete();
		}		
	}	
}