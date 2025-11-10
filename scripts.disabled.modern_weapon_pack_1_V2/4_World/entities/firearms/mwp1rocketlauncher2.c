class mwp1_rocketlauncher_2_Base : Pistol_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new GlockRecoil(this);
	}
};
class MWP1_rocketlauncher_2 : mwp1_rocketlauncher_2_Base{};
