class MWP9_Rifle_1_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FamasRecoil(this);
	}		
};

class MWP9_Rifle_1 : MWP9_Rifle_1_Base {};