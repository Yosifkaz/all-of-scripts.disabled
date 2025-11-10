class MWP2_M249_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class MWP2_M249 : MWP2_M249_Base{};