class mwp1_sniperrifle_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};
class mwp1_sniperrifle_2 : mwp1_sniperrifle_2_Base{};
class mwp1_sniperrifle_Missy : mwp1_sniperrifle_2_Base{}; 