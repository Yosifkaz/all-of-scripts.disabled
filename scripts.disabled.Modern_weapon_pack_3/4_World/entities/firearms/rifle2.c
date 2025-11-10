class Mwp3_Rifle_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};

class Mwp3_Rifle_2 : Mwp3_Rifle_2_Base{};