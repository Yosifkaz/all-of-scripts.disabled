class mwp1_sniperrifle_4_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};
class mwp1_sniperrifle_4 : mwp1_sniperrifle_4_Base{};