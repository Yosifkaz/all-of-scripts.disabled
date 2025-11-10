modded class ModItemRegisterCallbacks
{	
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		
		pType.AddItemInHandsProfileIK("Mining_CPU_cooler","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_processor","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_RAM","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_wires","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_motherboard","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_monitor","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_power_supply","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_VGA_PLATA_6","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_VGA_PLATA_14","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_CPU_cooler","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_1","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_2","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_3","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_HDD","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_1","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_2","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Videocard_lvl_3","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		
		pType.AddItemInHandsProfileIK("Mining_Bitcoin","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		pType.AddItemInHandsProfileIK("Mining_Ethereum","dz/anims/workspaces/player/player_main/props/player_main_STANAG_mag.asi", pBehavior,"dz/anims/anm/player/ik/attachments/magazines/magazine_stanag30.anm");
		
	};
	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);

		pType.AddItemInHandsProfileIK("Mining_Battery",	"dz/anims/workspaces/player/player_main/player_main_2h.asi",pBehavior,"dz/anims/anm/player/ik/two_handed/BatteryCar.anm");
		pType.AddItemInHandsProfileIK("Mining_Farm_kit",	"dz/anims/workspaces/player/player_main/player_main_2h.asi",pBehavior,"dz/anims/anm/player/ik/two_handed/BatteryCar.anm");
	};
};