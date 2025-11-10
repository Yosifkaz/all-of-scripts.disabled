class MWP9_Rifle_2_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};

class MWP9_Rifle_2 : MWP9_Rifle_2_Base {};
class MWP9_Rifle_RedFox : MWP9_Rifle_2_Base {};