class mwp1_smg_4_Base : RifleBoltLock_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Cz61Recoil(this);
	}
};

class mwp1_smg_4 : mwp1_smg_4_Base{};