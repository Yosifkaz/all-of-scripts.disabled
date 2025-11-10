class MWP2_p90_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FamasRecoil(this);
	}
};
class MWP2_p90 : MWP2_p90_Base{};