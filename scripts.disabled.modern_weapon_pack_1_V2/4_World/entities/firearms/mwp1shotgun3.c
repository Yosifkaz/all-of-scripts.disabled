class mwp1_shotgun_3_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new SiagaRecoil(this);
	}
};
class mwp1_shotgun_3 : mwp1_shotgun_3_Base{};