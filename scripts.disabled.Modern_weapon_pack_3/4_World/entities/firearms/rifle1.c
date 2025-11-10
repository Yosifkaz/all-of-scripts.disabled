class Mwp3_Rifle_1_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FamasRecoil(this);
	}		
		
};

class Mwp3_Rifle_1 : Mwp3_Rifle_1_Base {};