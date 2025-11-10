class mwp1_rifle_1_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class mwp1_rifle_1 : mwp1_rifle_1_Base{};