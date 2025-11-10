class MWP2_Famas_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FamasRecoil(this);
	}
};
class MWP2_Famas : MWP2_Famas_Base{};