class Mwp3_Revolver_Base : Pistol_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Fnx45Recoil(this);
	}	
};

class Mwp3_Revolver : Mwp3_Revolver_Base{};