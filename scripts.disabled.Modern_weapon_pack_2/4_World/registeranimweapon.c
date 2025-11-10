modded class ModItemRegisterCallbacks
{
	override void RegisterFireArms(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterFireArms(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("MWP2_p90_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_famas.asi", pBehavior, "dz/anims/anm/player/ik/weapons/famas.anm", "dz/anims/anm/player/reloads/famas/w_famas_states.anm");
	    pType.AddItemInHandsProfileIK("MWP2_Assault_rifle_Base","dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm","dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");  
	    pType.AddItemInHandsProfileIK("MWP2_Famas_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_famas.asi", pBehavior, "dz/anims/anm/player/ik/weapons/famas.anm", "dz/anims/anm/player/reloads/famas/w_famas_states.anm");
	    pType.AddItemInHandsProfileIK("MWP2_Shotgun_Base", "dz/anims/workspaces/player/player_main/weapons/player_main_Saiga.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
	    pType.AddItemInHandsProfileIK("MWP2_M249_Base","dz/anims/workspaces/player/player_main/weapons/player_main_fnfal.asi",pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm","dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");  
	    pType.AddItemInHandsProfileIK("MWP2_Sniper_rifle_Base","dz/anims/workspaces/player/player_main/weapons/player_main_svd.asi",pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm","dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
	};
	
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		
		pType.AddItemInHandsProfileIK("MWP2_p90_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_AR_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");	    
	    pType.AddItemInHandsProfileIK("MWP2_Famas_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");	   
	    pType.AddItemInHandsProfileIK("MWP2_shutgun_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");	    
	    pType.AddItemInHandsProfileIK("MWP2_pistol_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");	     
	    pType.AddItemInHandsProfileIK("MWP2_m249_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");	    
	    pType.AddItemInHandsProfileIK("MWP2_sniper_rifle_magazine",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_p90_magazine_120",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_p90_magazine_250",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_p90_magazine_350",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_AR_magazine_120",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_AR_magazine_250",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_AR_magazine_500",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_Famas_magazine_120",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_Famas_magazine_250",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_Famas_magazine_500",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_shutgun_magazine_20",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_shutgun_magazine_40",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_shutgun_magazine_60",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_pistol_magazine_30",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_pistol_magazine_50",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_pistol_magazine_100",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_m249_magazine_250",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_m249_magazine_500",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_m249_magazine_800",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_sniper_rifle_magazine_20",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_sniper_rifle_magazine_50",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
	    pType.AddItemInHandsProfileIK("MWP2_sniper_rifle_magazine_90",      "dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior, "dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");

	}; 
	
	override void RegisterPistol(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterPistol(pType, pBehavior);
        
		pType.AddItemInHandsProfileIK("MWP2_Pistol_Base",         "dz/anims/workspaces/player/player_main/weapons/player_main_fnp45.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fnp45.anm", "dz/anims/anm/player/reloads/FNP45/w_fnp45_states.anm"); 
	
	};
};