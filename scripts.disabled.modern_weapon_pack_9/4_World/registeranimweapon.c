modded class ModItemRegisterCallbacks
{	
	override void RegisterPistol(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterPistol(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("MWP9_Revolver_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Bow_Base",    "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	
	};
	
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		
		pType.AddItemInHandsProfileIK("MWP9_smg_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Rifle_1_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Rifle_2_magazine",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("MWP9_Bow_magazine",         "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Revolver_magazine", "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Sniper_rifle_magazine",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Rifles", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Sniper_Rifles", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Smg", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Arrow", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_MWP9_Shotgun", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
	
	};
	
	override void RegisterFireArms(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterFireArms(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("MWP9_Rifle_1_Base",   "dz/anims/workspaces/player/player_main/weapons/player_main_famas.asi",     pBehavior, "dz/anims/anm/player/ik/weapons/famas.anm", "dz/anims/anm/player/reloads/famas/w_famas_states.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Rifle_2_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",    pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Sniper_Rifle_Base",			"dz/anims/workspaces/player/player_main/weapons/player_main_svd.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm","dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
	    pType.AddItemInHandsProfileIK("MWP9_SMG_Base",			"dz/anims/workspaces/player/player_main/weapons/player_main_cz61.asi",			pBehavior, "dz/anims/anm/player/ik/weapons/CZ61.anm", "dz/anims/anm/player/reloads/cz61/w_cz61_states.anm");
	    pType.AddItemInHandsProfileIK("MWP9_Shotgun_Base",		"dz/anims/workspaces/player/player_main/weapons/player_main_mp133.asi",			pBehavior,	"dz/anims/anm/player/ik/weapons/mp133.anm","dz/anims/anm/player/reloads/MP133/w_mp133_states.anm");
	
	};
		
};