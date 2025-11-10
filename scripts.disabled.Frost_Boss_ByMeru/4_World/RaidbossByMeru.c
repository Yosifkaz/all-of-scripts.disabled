class Frost_boss extends ZombieBase
{
	
	private int 				m_BosssCount    		= 5;             //количество мобов 
	private int 				m_BossSpawnTimer		= 2;            //время спавна мобов в секундах
	private int 				m_BossCheckTimer		= 5;              //проверка живи ли мобы в секундах
	private float				m_radius				= 12;             //радиус спавна мобов
	private float				m_BossHealth			= 250000;         //хп мобов
	private	string				m_Classname				= "Frost_little_elemental"; //класснэйм мобов
	
	private	ref	array<Object>	m_Objects				=	new array<Object>;

	private int					v_Alive					= 0;
	
	protected ref 				Timer 					m_Timer;
	protected ref 				Timer 					m_Alive;
	
	protected BossSpawnS 	m_BossSpawnS;
	protected BossDespawnS 	m_BossDespawnS;
	protected float m_Scale = 2.0;
	
	override bool CanBeSkinned()
    {
        return true;
    }
	
	void ~Frost_boss()
	{
		m_Timer.Stop();
		m_Alive.Stop();
		
		int v_I	= 0;
		
		for ( v_I = 0; v_I < m_BosssCount; v_I++ )
		{
			DeleteBosss( 0 );
		}
	};
	
	void BossSpawnTimer()
	{
		m_Timer.Run(m_BossSpawnTimer, this, "SpawnBoss", NULL, true);
	};
	
	void BosssAliveTimer()
	{
		m_Alive.Run(m_BossCheckTimer, this, "CheckBosssAlive", NULL, true);
	};
	
	void CheckBosssAlive() 
	{
		int v_I	= 0;
		
		for ( v_I = 0; v_I < m_BosssCount && v_I < v_Alive; v_I++ )
		{
			if ( !m_Objects[ v_I ].IsAlive() )
			{
				DespawnBoss( v_I )
				v_Alive--;
			}
		}
	};
	
	void SpawnBoss() 
	{
		int v_I	= 0;
		Object	v_Object;
		vector	v_Position = this.GetPosition();

		if ( !IsAlive() )
		{
			m_Timer.Stop();
			m_Alive.Stop();
			
			for ( v_I = 0; v_I < m_BosssCount; v_I++ )
			{
				DespawnBoss( 0 );
			}
			
			return;
		};
		
		for ( v_I = 0; v_I < m_BosssCount && v_Alive < m_BosssCount; v_I++ )
		{
			v_Position[ 0 ]	=	v_Position[ 0 ] + Math.RandomInt( -m_radius, m_radius );
			v_Position[ 2 ]	=	v_Position[ 2 ] + Math.RandomInt( -m_radius, m_radius );
			
			v_Object	=	GetGame().CreateObject( m_Classname, v_Position, false, true );
			v_Object.SetHealth(m_BossHealth);
			m_Objects.Insert( v_Object );
			v_Alive++;
			
			SpawnSS( v_Position );
						
			return;
		};
	};
	
	void DeleteBosss( int v_I )
	{
		GetGame().ObjectDelete( m_Objects[ v_I ] );
		m_Objects.Remove(v_I);
	};
	
	void DespawnBoss( int v_I )
	{		
		DespawnS( v_I );
		
		GetGame().ObjectDelete( m_Objects[ v_I ] );
		m_Objects.Remove(v_I);
	};
	
	void SpawnSS( vector position )
	{
		m_BossSpawnS = BossSpawnS.Cast( GetGame().CreateObject( "BossSpawnS", position, false ) );
	};
	
	void DespawnS( int v_I )
	{
		m_BossDespawnS = BossDespawnS.Cast( GetGame().CreateObject( "BossDespawnS", ( m_Objects[ v_I ].GetPosition() ), false ) );
	};
	
	Particle m_ParticleEfx;
	
	void Frost_boss()
	{
		SetEventMask(EntityEvent.POSTFRAME);
        RegisterNetSyncVariableFloat("m_Scale");
		GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater(BossSpawnTimer, 100, false);
		GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater(BosssAliveTimer, 100, false);
		m_Timer = new Timer( CALL_CATEGORY_SYSTEM );
		m_Alive = new Timer( CALL_CATEGORY_SYSTEM );
		
		if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if( IsAlive() )
			{
				m_ParticleEfx = Particle.PlayOnObject(ParticleList.frostbossfire, this, Vector(0, 0, 0));
			}
		}
	}
	
	override void EOnFrame(IEntity other, float timeSlice) 
    {
        vector rotation = GetYawPitchRoll();
        SetYawPitchRoll(Vector(rotation[0], 0, 0));
    }
        
    override void EOnPostFrame(IEntity other, int extra)
    {
        vector mat[4];
        GetTransform(mat);

        mat[0] = mat[0].Normalized() * m_Scale;
        mat[1] = mat[1].Normalized() * m_Scale;
        mat[2] = mat[2].Normalized() * m_Scale;

        SetTransform(mat);
    }

	override void EEDelete(EntityAI parent)
	{
		if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_ParticleEfx )
				m_ParticleEfx.Stop();
		}
	}

	override void EEHitBy(TotalDamageResult damageResult, int damageType, EntityAI source, int component, string dmgZone, string ammo, vector modelPos, float speedCoef)
	{
		
		super.EEHitBy(damageResult, damageType, source, component, dmgZone, ammo, modelPos, speedCoef);
    
        m_DamageHitToProcess = false;
		
		if( !IsAlive() )
			{
				if ( m_ParticleEfx )
				m_ParticleEfx.Stop();
			}
	}
	
	bool FightLogic(int pCurrentCommandID, DayZInfectedInputController pInputController, float pDt)
	{
		if( pCurrentCommandID == DayZInfectedConstants.COMMANDID_MOVE )
		{
			int mindState = pInputController.GetMindState();
			if( mindState == DayZInfectedConstants.MINDSTATE_CHASE )
			{
				return ChaseAttackLogic(pCurrentCommandID, pInputController, pDt);
			}
			else if( mindState == DayZInfectedConstants.MINDSTATE_FIGHT )
			{
				return FightAttackLogic(pCurrentCommandID, pInputController, pDt);
			}
		}
		else if( pCurrentCommandID == DayZInfectedConstants.COMMANDID_ATTACK )
		{
			DayZInfectedCommandAttack attackCommand = GetCommand_Attack();
			if( attackCommand && attackCommand.WasHit() )
			{
				if( m_ActualTarget != NULL )
				{
					bool playerInBlockStance = false;
					vector targetPos = m_ActualTarget.GetPosition();
					vector hitPosWS = targetPos;

					PlayerBase playerTarget = PlayerBase.Cast(m_ActualTarget);
					if( playerTarget )
					{
						playerInBlockStance = playerTarget.GetMeleeFightLogic() && playerTarget.GetMeleeFightLogic().IsInBlock();
					}

					string attack1 = "";
					string attack2 = "";
					if(IsKindOfDS_Mutant_Boss())
					{
						attack1 = "Frostboss_Meele";
						attack2 = "Frostboss_Meele";
					}

					if( vector.DistanceSq(targetPos, this.GetPosition()) <= m_ActualAttackType.m_Distance * m_ActualAttackType.m_Distance )
					{
						if( playerInBlockStance )
						{
							if( m_ActualAttackType.m_IsHeavy != 0 )
							{
								hitPosWS = m_ActualTarget.ModelToWorld(m_ActualTarget.GetDefaultHitPosition()); 
								DamageSystem.CloseCombatDamageName(this, m_ActualTarget, m_ActualTarget.GetHitComponentForAI(), attack1, hitPosWS);
							}
							else
							{
								if( GetGame().IsServer() )
								{
									hitPosWS = m_ActualTarget.GetDefaultHitPosition(); 
									m_ActualTarget.EEHitBy(null, 0, this, -1, m_ActualTarget.GetDefaultHitComponent(), "Dummy_Light", hitPosWS, 1.0);
								}
							}
						}
						else
						{
							hitPosWS = m_ActualTarget.ModelToWorld(m_ActualTarget.GetDefaultHitPosition()); 
							DamageSystem.CloseCombatDamageName(this, m_ActualTarget, m_ActualTarget.GetHitComponentForAI(), attack2, hitPosWS);
						}
					}
				}
			}
			
			return true;
		}
				
		return false;
	}

	bool IsKindOfDS_Mutant_Boss()
	{
		return IsKindOf("Frost_boss_Base");
	}
}