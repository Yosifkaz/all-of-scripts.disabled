modded class PlayerBase
{
	private bool m_IsParalise = false;
	
	void PlayerBase()
	{
		 RegisterNetSyncVariableBool("m_IsParalise");			
	}
		
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		Paralise(m_IsParalise);
	}
	
	bool IsParalise()
	{
		return m_IsParalise;
	}	

    void Paralise(bool state)
	{
		HumanInputController prlscontroller = this.GetInputController();
		if (prlscontroller)
		{
			if(!state)
			{
		        prlscontroller.OverrideRaise(HumanInputControllerOverrideType.DISABLED, false);
			}
		    GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(BlockWeapon, 1000, false, state);
		   // prlscontroller.SetDisabled( state );
		}
	}	

    void BlockWeapon(bool state)
	{
		HumanInputController prlscontroller = this.GetInputController();
		if (prlscontroller)
		{
		   prlscontroller.SetDisabled( state );
		}
	}		

	override void SetActions()
	{
		super.SetActions();
        AddAction(ActionPullOutBlade);
	}
};
