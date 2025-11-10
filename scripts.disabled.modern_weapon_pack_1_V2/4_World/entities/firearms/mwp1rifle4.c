class mwp1_rifle_4_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class mwp1_rifle_4 : mwp1_rifle_4_Base{};