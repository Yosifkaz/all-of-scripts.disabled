class MWP2_Sniper_rifle_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SvdRecoil(this);
	}
};

class MWP2_Sniper_rifle : MWP2_Sniper_rifle_Base{};