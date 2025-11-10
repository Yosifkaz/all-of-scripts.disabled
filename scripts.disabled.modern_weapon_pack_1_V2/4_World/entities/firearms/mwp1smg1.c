class mwp1_smg_1_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Ump45Recoil(this);
	}
};
class mwp1_smg_1 : mwp1_smg_1_Base{};