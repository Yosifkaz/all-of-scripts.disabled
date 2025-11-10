class mwp1_smg_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Ump45Recoil(this);
	}
};
class mwp1_smg_2 : mwp1_smg_2_Base{};