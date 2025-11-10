class mwp1_explosion: Building
{
	ref Timer m_Delay;
	protected Particle 		m_ParticleExplosion;
	void mwp1_explosion()
	{
		m_Delay = new Timer;
		m_Delay.Run(0.1, this, "ExplodeNow", null, false); 
	}
	void ExplodeNow()
	{
		Explode(DT_EXPLOSION, "mwp1_explosion_ammo");
		if (GetGame().IsClient() || !GetGame().IsMultiplayer())
			m_ParticleExplosion = Particle.PlayInWorld(ParticleList.RGD5, this.GetPosition());
	}
}

class mwp1_explosion2: Building
{
	ref Timer m_Delay;
	protected Particle 		m_ParticleExplosion;
	void mwp1_explosion2()
	{
		m_Delay = new Timer;
		m_Delay.Run(0.1, this, "ExplodeNow", null, false); 
	}
	void ExplodeNow()
	{
		Explode(DT_EXPLOSION, "mwp1_explosion2_ammo");
		if (GetGame().IsClient() || !GetGame().IsMultiplayer())
			m_ParticleExplosion = Particle.PlayInWorld(ParticleList.RGD5, this.GetPosition());
	}
}