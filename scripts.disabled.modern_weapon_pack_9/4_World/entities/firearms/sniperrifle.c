class MWP9_Sniper_Rifle_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};

class MWP9_Sniper_Rifle : MWP9_Sniper_Rifle_Base {};