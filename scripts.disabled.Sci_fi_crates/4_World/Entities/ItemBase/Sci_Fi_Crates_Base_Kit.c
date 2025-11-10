class Sci_Fi_Crates_Base_Kit: ItemBase
{	
	void Sci_Fi_Crates_Base_Kit()
	{
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
	}

    string Get_ItemNameSciFi()
	{
		return ConfigGetString("scifytype");
	}

	override void OnPlacementComplete(Man player, vector position = "0 0 0", vector orientation = "0 0 0")
	{
		super.OnPlacementComplete(player, position, orientation);
		
		if (GetGame().IsServer())
		{
			EntityAI kitItem = EntityAI.Cast(GetGame().CreateObjectEx(Get_ItemNameSciFi(), position, ECE_PLACE_ON_SURFACE));
			kitItem.SetPosition(position);
			kitItem.SetOrientation(orientation);
		}
		SetIsPlaceSound(true);			
	}
	
	override bool IsBasebuildingKit()
	{
		return true;
	}

	override bool IsDeployable()
	{
		return true;
	}
	
	override string GetPlaceSoundset()
	{
		return "putDown_FenceKit_SoundSet";
	}
	
    override void SetActions()
    {
        super.SetActions();
        
        AddAction(ActionTogglePlaceObject);
		AddAction(ActionPlaceObject);
    }
}