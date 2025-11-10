class BossSpawnS extends House
{
	SoundOnVehicle 				m_Sound;
	Particle 					m_Effect;
	
	void BossSpawnS()
	{		
		if ( GetGame().IsServer() )
		{
			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater(Delete, 3000, false);
		};
		
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			PlayParticleS();
			PlaySoundS();
		};
	};
	
	void ~BossSpawnS() 
	{
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			if ( m_Effect ) m_Effect.Stop();
			
			if ( m_Sound )
			{
				GetGame().ObjectDelete( m_Sound );
				m_Sound = NULL;
			};
		};
	};
	
	override bool IsInventoryVisible()
	{
		return false;
	};
	
	void Delete()
	{
		if ( GetGame().IsServer() )
		{
			GetGame().ObjectDelete( this );
		};
	};
	
	void PlayParticleS()
	{
		m_Effect = Particle.PlayOnObject(ParticleList.frostbossfire, this, "0 0.5 0");
	};
	
	void PlaySoundS()
	{
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			m_Sound = PlaySound("", 30);	
		};			
	};
}

class BossDespawnS extends House
{
	SoundOnVehicle 				m_Sound;
	Particle 					m_Effect;
	
	void BossDespawnS()
	{		
		if ( GetGame().IsServer() )
		{
			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater(Delete, 3000, false);
		};
		
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			PlayParticleS();
			PlaySoundS();
		};
	};
	
	void ~BossDespawnS() 
	{
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			if ( m_Effect ) m_Effect.Stop();
			
			if ( m_Sound )
			{
				GetGame().ObjectDelete( m_Sound );
				m_Sound = NULL;
			};
		};
	};
	
	override bool IsInventoryVisible()
	{
		return false;
	};
	
	void Delete()
	{
		if ( GetGame().IsServer() )
		{
			GetGame().ObjectDelete( this );
		};
	};
	
	void PlayParticleS()
	{
		m_Effect = Particle.PlayOnObject(ParticleList.frostbossfire, this, "0 0.5 0");
	};
	
	void PlaySoundS()
	{
		if ( GetGame().IsClient()  ||  !GetGame().IsMultiplayer() )
		{
			m_Sound = PlaySound("", 30);	
		};			
	};
}