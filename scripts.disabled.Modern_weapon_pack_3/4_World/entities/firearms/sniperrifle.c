class Mwp3_Sniper_Rifle_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new FamasRecoil(this);
	}		
	
	override void OnDebugSpawn()
	{
		super.OnDebugSpawn();
		EntityAI entity;
		if ( Class.CastTo(entity, this) )
		{
			entity.GetInventory().CreateInInventory( "HuntingOptic" );	
		}
	}
	
};

class Mwp3_Sniper_Rifle : Mwp3_Sniper_Rifle_Base {};