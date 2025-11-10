class mwp1_rifle_3_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};

class mwp1_rifle_3 : mwp1_rifle_3_Base{};