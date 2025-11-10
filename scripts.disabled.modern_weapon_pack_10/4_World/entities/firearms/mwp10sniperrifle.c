class mwp10_sniperrifle_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};
class MWP10_sniper_rifle : mwp10_sniperrifle_Base{};
class MWP10_sniper_rifle_Redfox : mwp10_sniperrifle_Base{};
class MWP10_sniper_rifle_Missy : mwp10_sniperrifle_Base{};
class MWP10_sniper_rifle_Denike : mwp10_sniperrifle_Base{};
class MWP10_sniper_rifle_Cheops : mwp10_sniperrifle_Base{};