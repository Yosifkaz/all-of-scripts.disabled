modded class ModItemRegisterCallbacks
{
	override void RegisterFireArms(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterFireArms(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("mwp1_rifle_1_Base",       "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle_2_Base",       "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle_3_Base",       "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun_1_Base",  "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun_2_Base",  "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun_3_Base",     "dz/anims/workspaces/player/player_main/weapons/player_main_Saiga.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm",           "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle_4_Base",       "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun_4_Base",     "dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm",          "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg_1_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_ump45.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/ump.anm",             "dz/anims/anm/player/reloads/UMP45/w_UMP45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg_2_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_ump45.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/ump.anm",             "dz/anims/anm/player/reloads/UMP45/w_UMP45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg_3_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_ump45.asi",         pBehavior, "dz/anims/anm/player/ik/weapons/ump.anm",             "dz/anims/anm/player/reloads/UMP45/w_UMP45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg_4_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_cz61.asi",          pBehavior, "dz/anims/anm/player/ik/weapons/CZ61.anm",            "dz/anims/anm/player/reloads/cz61/w_cz61_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle_2_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_svd.asi",           pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm",             "dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle_3_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_svd.asi",           pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm",             "dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle_4_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_svd.asi",           pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm",             "dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_grenadelauncher_Base","dz/anims/workspaces/player/player_main/weapons/player_main_m4a1.asi",        pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm",         "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_1_Base",      "dz/anims/workspaces/player/player_main/weapons/player_main_mp5.asi",          pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm",            "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_2_Base",      "dz/anims/workspaces/player/player_main/weapons/player_main_mp5.asi",          pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm",            "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
	};
	
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		
		pType.AddItemInHandsProfileIK("mwp1_rifle1_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle2_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle3_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol1_magazine",     "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol2_magazine",     "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol3_magazine",     "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle4_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol4_magazine",     "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg1_magazine",        "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg2_magazine",        "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg3_magazine",        "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg4_magazine",        "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle2_magazine","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle3_magazine","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle4_magazine","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_grenadelauncher_magazine","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rocketlauncherlauncher_magazine","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle1_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle1_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle1_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle2_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle2_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle2_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle3_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle3_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle3_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle4_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle4_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rifle4_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun1_magazine_250",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun1_magazine_500",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun1_magazine_800",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun2_magazine_250",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun2_magazine_500",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_mashinegun2_magazine_800",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun3_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun3_magazine_40",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun3_magazine_100",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun4_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun4_magazine_40",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_shotgun4_magazine_100",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg1_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg1_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg1_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg2_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg2_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg2_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg3_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg3_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg3_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg4_magazine_60",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg4_magazine_120",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_smg4_magazine_300",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle2_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle2_magazine_50",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle2_magazine_90",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle3_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle3_magazine_50",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle3_magazine_90",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle4_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle4_magazine_50",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_sniperrifle4_magazine_90",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_grenadelauncher_magazine_10",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_grenadelauncher_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_grenadelauncher_magazine_50",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_1_magazin_400",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_1_magazin_800",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_1_magazin_1200",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_2_magazin_400",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_2_magazin_800",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_minigun_2_magazin_1200",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rocketlauncherlauncher_magazine_10",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rocketlauncherlauncher_magazine_20",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rocketlauncherlauncher_magazine_50",    "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	};
	
	override void RegisterPistol(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterPistol(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("mwp1_pistol_1_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol_2_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol_3_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_pistol_4_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	    pType.AddItemInHandsProfileIK("mwp1_rocketlauncher_2_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm");
	};
};