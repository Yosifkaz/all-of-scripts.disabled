modded class ModItemRegisterCallbacks
{	
	override void RegisterPistol(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterPistol(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("Mwp3_Revolver_Base",			"dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	 
	};
	
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		
		pType.AddItemInHandsProfileIK("Mwp3_Mashine_Gun_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mwp3_Revolver_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mwp3_Rifle_1_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mwp3_Rifle_2_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mwp3_Sniper_rifle_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    
		
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Rifles", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		
	
	};
	
	override void RegisterFireArms(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterFireArms(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("Mwp3_Mashinegun_Base",	    "dz/anims/workspaces/player/player_main/weapons/player_main_ak101.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
	    pType.AddItemInHandsProfileIK("Mwp3_Rifle_1_Base",			"dz/anims/workspaces/player/player_main/weapons/player_main_famas.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/famas.anm", "dz/anims/anm/player/reloads/famas/w_famas_states.anm");
	    pType.AddItemInHandsProfileIK("Mwp3_Sniper_Rifle_Base",		"dz/anims/workspaces/player/player_main/weapons/player_main_famas.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/famas.anm", "dz/anims/anm/player/reloads/famas/w_famas_states.anm");
	    pType.AddItemInHandsProfileIK("Mwp3_Rifle_2_Base",			"dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",  "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("Mwp3_Shotgun_Base",		"dz/anims/workspaces/player/player_main/weapons/player_main_mp133.asi",			pBehavior,	"dz/anims/anm/player/ik/weapons/mp133.anm","dz/anims/anm/player/reloads/MP133/w_mp133_states.anm");
	};
		
};