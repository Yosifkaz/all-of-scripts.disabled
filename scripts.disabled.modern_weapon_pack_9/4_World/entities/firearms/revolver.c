class MWP9_Revolver_Base : Pistol_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Fnx45Recoil(this);
	}		
	
};

class MWP9_Revolver : MWP9_Revolver_Base {};