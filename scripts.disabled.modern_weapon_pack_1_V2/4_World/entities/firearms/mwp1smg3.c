class mwp1_smg_3_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Ump45Recoil(this);
	}
};
class mwp1_smg_3 : mwp1_smg_3_Base{};