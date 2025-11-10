modded class JMAnimRegister
{
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		//! AMMO
		pType.AddItemInHandsProfileIK("Ammo_arowbowMeru", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/ammunition/762x54_LooseRounds.anm");
		 super.RegisterOneHanded(pType, pBehavior);
	}
}