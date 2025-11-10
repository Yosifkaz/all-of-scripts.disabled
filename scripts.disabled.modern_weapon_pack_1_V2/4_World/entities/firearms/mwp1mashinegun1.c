class mwp1_mashinegun_1_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class mwp1_mashinegun_1 : mwp1_mashinegun_1_Base{};