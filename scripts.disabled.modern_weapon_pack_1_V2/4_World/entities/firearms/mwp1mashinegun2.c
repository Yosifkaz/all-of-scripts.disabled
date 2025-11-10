class mwp1_mashinegun_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class mwp1_mashinegun_2 : mwp1_mashinegun_2_Base{};