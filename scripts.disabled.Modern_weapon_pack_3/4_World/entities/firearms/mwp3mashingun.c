class Mwp3_Mashinegun_Base : RifleBoltFree_Base
{
	override RecoilBase SpawnRecoilObject()
	{
		return new Ak101Recoil(this);
	}
};

class Mwp3_Mashinegun : Mwp3_Mashinegun_Base
{
	
	protected Particle 	 m_KillParticle;
	vector 			     m_ParticleLocalPos = Vector(0, 0, 0);
	
	void Mwp3_Mashinegun()
	{
		if (GetGame().IsClient() || !GetGame().IsMultiplayer()) 
		{
			if (m_KillParticle)
				m_KillParticle.Stop();
		
			EOnInit();
		}
	}

	void ~Mwp3_Mashinegun()
	{
		if (m_KillParticle)
			m_KillParticle.Stop();
	}
	
	void EOnInit()
	{
		if (!m_KillParticle)
				m_KillParticle = ParticleManager.GetInstance().PlayOnObject(ParticleList.kill, this, m_ParticleLocalPos);
	}	
	
};