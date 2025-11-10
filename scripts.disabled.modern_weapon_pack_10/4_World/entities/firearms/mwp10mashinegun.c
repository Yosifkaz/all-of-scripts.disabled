class MWP10_mashinegun_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FALRecoil(this);
	}
};
class MWP10_Mashinegun : MWP10_mashinegun_Base{};
class MWP10_Mashinegun_RedFox : MWP10_mashinegun_Base{};
class MWP10_Mashinegun_Tempo : MWP10_mashinegun_Base{};
class MWP10_Mashinegun_BestDriver : MWP10_mashinegun_Base{};