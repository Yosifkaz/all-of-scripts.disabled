class MWP2_Shotgun_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SiagaRecoil(this);
	}
};
class MWP2_Shotgun : MWP2_Shotgun_Base{};