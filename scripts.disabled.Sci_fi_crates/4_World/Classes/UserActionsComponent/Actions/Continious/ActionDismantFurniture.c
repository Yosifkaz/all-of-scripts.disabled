class ActionDismantFurnitureCB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime( 7 );
	}
};

class ActionDismantFurniture: ActionContinuousBase
{
	void ActionDismantFurniture()
	{
		m_CallbackClass = ActionDismantFurnitureCB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_INTERACT;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
	}
	
	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.BASEBUILDING );
	}

	override string GetText()
	{
		return "Disassemble";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{			
			Sci_fi_Base playersItem = Sci_fi_Base.Cast( target.GetObject() );
			if(playersItem)
			{			
				return playersItem.IsEmpty();				
			}
		    return false;
	}
		
	override void OnFinishProgressServer( ActionData action_data ) 
	{
		vector pos = action_data.m_Player.GetPosition();
		Sci_fi_Base playersItem = Sci_fi_Base.Cast( action_data.m_Target.GetObject() );
		if(playersItem)
		{
			GetGame().CreateObject(playersItem.Get_KitName(), pos);
			action_data.m_MainItem.DecreaseHealth( 5, false );
			playersItem.Delete();
		}
	}	
}