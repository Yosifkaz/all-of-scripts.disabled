class MWP9_Bow_Base : Pistol_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Fnx45Recoil(this);
	}		
	
};

class MWP9_Bow : MWP9_Bow_Base {};