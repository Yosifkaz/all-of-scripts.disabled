class MWP10_assault_rifle_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class MWP10_assault_rifle : MWP10_assault_rifle_Base{};