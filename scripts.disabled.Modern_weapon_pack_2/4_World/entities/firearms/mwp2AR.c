class MWP2_Assault_rifle_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class MWP2_Assault_rifle : MWP2_Assault_rifle_Base{};