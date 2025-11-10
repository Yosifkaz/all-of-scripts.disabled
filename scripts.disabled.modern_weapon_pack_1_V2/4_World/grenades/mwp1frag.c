class MWP1_Grenade_FRAG extends Grenade_Base
{
	void MWP1_Grenade_FRAG()
	{
		SetAmmoType("MWP1_Grenade_FRAG_Ammo");
		SetFuseDelay(4);
		SetParticleExplosion(ParticleList.mwp1_grenadergd);
	}

	void ~MWP1_Grenade_FRAG() {}
}