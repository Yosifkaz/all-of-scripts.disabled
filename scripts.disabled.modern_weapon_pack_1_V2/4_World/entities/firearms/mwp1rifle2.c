class mwp1_rifle_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class mwp1_rifle_2 : mwp1_rifle_2_Base{};