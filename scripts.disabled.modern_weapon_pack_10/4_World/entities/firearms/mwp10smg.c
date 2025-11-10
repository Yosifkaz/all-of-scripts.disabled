class mwp10_SMG_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Cz61Recoil(this);
	}
};
class MWP10_smg : mwp10_SMG_Base{};