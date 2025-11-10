class mwp1_shotgun_4_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};

class mwp1_shotgun_4 : mwp1_shotgun_4_Base{};