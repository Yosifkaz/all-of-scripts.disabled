class mwp1_sniperrifle_3_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};
class mwp1_sniperrifle_3 : mwp1_sniperrifle_3_Base{};