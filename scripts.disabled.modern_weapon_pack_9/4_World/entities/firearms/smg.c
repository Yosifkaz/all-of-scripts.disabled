class MWP9_SMG_Base : RifleBoltLock_Base
{	
	
	override RecoilBase SpawnRecoilObject()
	{
		return new Cz61Recoil(this);
	}
};