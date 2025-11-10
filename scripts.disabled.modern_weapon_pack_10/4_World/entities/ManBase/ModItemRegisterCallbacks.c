modded class JMAnimRegister
{
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		//! AMMO
		pType.AddItemInHandsProfileIK("Ammo_mwp10_smg", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_mwp10_mashinegun", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_mwp10_assault_rifle", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("Ammo_mwp10_sniper", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("MWP10_Mashinegun_RedFox", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("MWP10_Mashinegun_Tempo", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("MWP10_Mashinegun_BestDriver", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");
		pType.AddItemInHandsProfileIK("MWP10_sniper_rifle_Redfox", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");				
		pType.AddItemInHandsProfileIK("MWP10_sniper_rifle_Missy", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");				
		pType.AddItemInHandsProfileIK("MWP10_sniper_rifle_Cheops", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");				
		pType.AddItemInHandsProfileIK("MWP10_sniper_rifle_Denike", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/12ga_00buck.anm");				
		super.RegisterOneHanded(pType, pBehavior);
	}
}