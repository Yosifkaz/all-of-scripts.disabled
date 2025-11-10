class AirShipHelper extends House
{
	protected EffectSound m_JumpSound;
	protected Particle m_OneParticles;
	void AirShipHelper()
	{
		if ( !GetGame().IsDedicatedServer() )
        {
           // GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Call(LateInit);
			GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(LateInit, 2000, false);
        }
		if (GetGame().IsClient() || !GetGame().IsMultiplayer()) 
		{
			if (m_OneParticles)
				m_OneParticles.Stop();
		
			EOnInit();
		}
		if ( GetGame().IsServer() )
        {
			 GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(Delete, 5000, false);
		}
	}
	
	void EOnInit()
	{
		if (!m_OneParticles)
		{
				m_OneParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_warp, this, "0 0 0", "0 90 0");
		}
	}
	
	void ~AirShipHelper()
	{
		if (m_OneParticles)
		{
			m_OneParticles.Stop();
		}
	}
	
	private void LateInit()
    {
		m_JumpSound = SEffectManager.PlaySoundEnviroment("starship_capsule_release_SoundSet", GetPosition(), 0, 0, false);
    }
}

class Starship_fighter extends House
{	
	SoundOnVehicle m_Sound;
	
	protected Particle 	 m_SparShipParticle1;
	protected Particle 	 m_SparShipParticle2;
	protected Particle 	 m_SparShipParticle3;
	
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	protected EffectSound m_OtherSounds;
	protected bool m_ParticleSynchRemoteCapsula;
	protected bool m_ParticlePlaying;
	
	void Starship_fighter()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula");		
	}

	void ~Starship_fighter()
	{
			if (m_SparShipParticle1)
			{
				m_SparShipParticle1.Stop();
			}
			if (m_SparShipParticle2)
			{
				m_SparShipParticle2.Stop();
			}
			if (m_SparShipParticle3)
			{
				m_SparShipParticle3.Stop();
			}	
	}
	
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		if ( GetGame().IsClient() || !GetGame().IsMultiplayer())
		{
			if(m_MakeSound && !m_SoungIsPlaying)
			{
				m_SoungIsPlaying = true;
				StartPlaySound();				
			}
			else if(!m_MakeSound && m_SoungIsPlaying )
			{
				m_SoungIsPlaying = false;
				StopPlaySound();				
			}
		}
		if(m_ParticleSynchRemoteCapsula && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		}
		else if (!m_ParticleSynchRemoteCapsula && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}		
	}
	
	ref array<string> soundslist = {"testsoundonthis_sound", "random_sound1","random_sound2","random_sound3","random_sound4"};
	
	private void StartPlaySound()
	{	
	    m_Sound = PlaySound(soundslist.GetRandomElement(), 500);	
	}

	private void StopPlaySound()
	{
		if ( m_Sound )
		{
			GetGame().ObjectDelete( m_Sound );
			m_Sound = NULL;
		};
	}
	
	void CreateParticle()
	{
       	if (!m_SparShipParticle1)
		{
				m_SparShipParticle1 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("engine_1"), "-90 0 0");
		}
		if (!m_SparShipParticle2)
		{
				m_SparShipParticle2 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("engine_2"), "-90 0 0");
		}
		if (!m_SparShipParticle3)
		{
				m_SparShipParticle3 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("engine_3"), "-90 0 0");
		}
	}
	
	void DeleteParticle()
	{
       if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_SparShipParticle1 )
			{
				m_SparShipParticle1.Stop();
			    m_SparShipParticle1 = NULL;
			}
			if ( m_SparShipParticle2 )
			{
				m_SparShipParticle2.Stop();
			    m_SparShipParticle2 = NULL;
			}
			if ( m_SparShipParticle3 )
			{
				m_SparShipParticle3.Stop();
			    m_SparShipParticle3 = NULL;
			}
		}
	}	
};

class Starship_support extends House
{	
    SoundOnVehicle m_Sound;
	protected Particle 	 m_SparShipParticle1;
	protected Particle 	 m_SparShipParticle2;
	
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	protected EffectSound m_OtherSounds;
	protected bool m_ParticleSynchRemoteCapsula;
	protected bool m_ParticlePlaying;
	
	void Starship_support()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula");
	}

	void ~Starship_support()
	{
			if (m_SparShipParticle1)
			{
				m_SparShipParticle1.Stop();
			}
			if (m_SparShipParticle2)
			{
				m_SparShipParticle2.Stop();
			}	
	}
	
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		if ( GetGame().IsClient() || !GetGame().IsMultiplayer())
		{
			if(m_MakeSound && !m_SoungIsPlaying)
			{
				m_SoungIsPlaying = true;
				StartPlaySound();				
			}
			else if(!m_MakeSound && m_SoungIsPlaying )
			{
				m_SoungIsPlaying = false;
				StopPlaySound();				
			}
		}
		if(m_ParticleSynchRemoteCapsula && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		}
		else if (!m_ParticleSynchRemoteCapsula && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}		
	}
	
	ref array<string> soundslist = {"testsoundonthis_sound", "random_sound1","random_sound2","random_sound3","random_sound4"};
	
	private void StartPlaySound()
	{	
	    m_Sound = PlaySound(soundslist.GetRandomElement(), 500);	
	}

	private void StopPlaySound()
	{
		if ( m_Sound )
		{
			GetGame().ObjectDelete( m_Sound );
			m_Sound = NULL;
		};
	}
	
	void CreateParticle()
	{
       	if (!m_SparShipParticle1)
		{
				m_SparShipParticle1 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("engine_1"), "-90 0 0");
		}
		if (!m_SparShipParticle2)
		{
				m_SparShipParticle2 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("engine_2"), "-90 0 0");
		}
	}
	
	void DeleteParticle()
	{
       if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_SparShipParticle1 )
			{
				m_SparShipParticle1.Stop();
			    m_SparShipParticle1 = NULL;
			}
			if ( m_SparShipParticle2 )
			{
				m_SparShipParticle2.Stop();
			    m_SparShipParticle2 = NULL;
			}
		}
	}	
};

class Starship_robot extends House
{	
    SoundOnVehicle m_Sound;
	protected Particle 	 m_SparShipParticle1;
	protected Particle 	 m_SparShipParticle2;
	protected Particle 	 m_SparShipParticle3;
	protected Particle 	 m_SparShipParticle4;
	protected Particle 	 m_SparShipParticle5;
	protected Particle 	 m_SparShipParticle6;
	
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	protected EffectSound m_OtherSounds;
	protected bool m_ParticleSynchRemoteCapsula;
	protected bool m_ParticlePlaying;
	
	void Starship_robot()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula");
	}

	void ~Starship_robot()
	{
			if (m_SparShipParticle1)
			{
				m_SparShipParticle1.Stop();
			}
			if (m_SparShipParticle2)
			{
				m_SparShipParticle2.Stop();
			}
			if (m_SparShipParticle3)
			{
				m_SparShipParticle3.Stop();
			}
			if (m_SparShipParticle4)
			{
				m_SparShipParticle4.Stop();
			}	
			if (m_SparShipParticle5)
			{
				m_SparShipParticle5.Stop();
			}	
			if (m_SparShipParticle6)
			{
				m_SparShipParticle6.Stop();
			}
	}
	
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		if ( GetGame().IsClient() || !GetGame().IsMultiplayer())
		{
			if(m_MakeSound && !m_SoungIsPlaying)
			{
				m_SoungIsPlaying = true;
				StartPlaySound();				
			}
			else if(!m_MakeSound && m_SoungIsPlaying )
			{
				m_SoungIsPlaying = false;
				StopPlaySound();				
			}
		}
		if(m_ParticleSynchRemoteCapsula && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		}
		else if (!m_ParticleSynchRemoteCapsula && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}		
	}
	
	ref array<string> soundslist = {"testsoundonthis_sound", "random_sound1","random_sound2","random_sound3","random_sound4"};
	
	private void StartPlaySound()
	{	
	    m_Sound = PlaySound(soundslist.GetRandomElement(), 500);	
	}

	private void StopPlaySound()
	{
		if ( m_Sound )
		{
			GetGame().ObjectDelete( m_Sound );
			m_Sound = NULL;
		};
	}
	
	void CreateParticle()
	{
       	if (!m_SparShipParticle1)
		{
				m_SparShipParticle1 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_1"), "-90 0 0");
		}
		if (!m_SparShipParticle2)
		{
				m_SparShipParticle2 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_2"), "-90 0 0");
		}
		if (!m_SparShipParticle3)
		{
				m_SparShipParticle3 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_3"), "-90 0 0");
		}
		if (!m_SparShipParticle4)
		{
				m_SparShipParticle4 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_4"), "-90 0 0");
		}
		if (!m_SparShipParticle5)
		{
				m_SparShipParticle5 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_5"), "-90 0 0");
		}
		if (!m_SparShipParticle6)
		{
				m_SparShipParticle6 = ParticleManager.GetInstance().PlayOnObject(ParticleList.starship_engine_fire, this, GetSelectionPositionMS("roboship_engine_6"), "-90 0 0");
		}
	}
	
	void DeleteParticle()
	{
       if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_SparShipParticle1 )
			{
				m_SparShipParticle1.Stop();
			    m_SparShipParticle1 = NULL;
			}
			if ( m_SparShipParticle2 )
			{
				m_SparShipParticle2.Stop();
			    m_SparShipParticle2 = NULL;
			}
			if ( m_SparShipParticle3 )
			{
				m_SparShipParticle3.Stop();
			    m_SparShipParticle3 = NULL;
			}
			if ( m_SparShipParticle4 )
			{
				m_SparShipParticle4.Stop();
			    m_SparShipParticle4 = NULL;
			}
			if ( m_SparShipParticle5 )
			{
				m_SparShipParticle5.Stop();
			    m_SparShipParticle5 = NULL;
			}
			if ( m_SparShipParticle6 )
			{
				m_SparShipParticle6.Stop();
			    m_SparShipParticle6 = NULL;
			}
		}
	}	
};

class Starship_capsule extends ItemBase
{	
    vector m_ParticleLocalPos = Vector(0, 0, 0);
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	protected EffectSound m_OtherSounds;
	protected EffectSound m_EnjectSound;
	protected int m_TrackNumber;
	protected int m_PrtclNumber;
	protected bool m_IsCapsulaOpen = false;
	protected bool m_IsCapsulaCanOpen;
	protected bool m_ParticleSynchRemoteCapsula;
	protected bool m_ParticlePlaying;
	protected bool m_ParticleSynchRemoteCapsula1;
	protected bool m_ParticlePlaying1;
	protected bool m_StopeFirstPlayingParticle = false;
	protected Particle m_OneParticles;
	protected Particle m_OtherParticles;
	protected Particle m_OtherParticlesSmoke;
	void Starship_capsule()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula1");
        RegisterNetSyncVariableInt("m_TrackNumber");
		RegisterNetSyncVariableBool("m_IsCapsulaOpen");
		RegisterNetSyncVariableBool("m_IsCapsulaCanOpen");
		RegisterNetSyncVariableBool("m_StopeFirstPlayingParticle");
		RegisterNetSyncVariableInt("m_PrtclNumber");
		if ( !GetGame().IsDedicatedServer() )
        {
            GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Call(LateInit);
        }
		if (GetGame().IsClient() || !GetGame().IsMultiplayer()) 
		{
			if (m_OneParticles)
				m_OneParticles.Stop();
		
			EOnInit();
		}
	}
	
	void EOnInit()
	{
		if (!m_OneParticles)
		{
				m_OneParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_down_fire, this, GetSelectionPositionMS("engine_1"), "0 90 0");
		}
	}
	
	void ~Starship_capsule()
	{
		if (m_OtherParticles)
		{
			m_OtherParticles.Stop();
		}
		if (m_OtherParticlesSmoke)
		{
			m_OtherParticlesSmoke.Stop();
		}
		if (m_OneParticles)
		{
			m_OneParticles.Stop();
		}
	}
	
	private void LateInit()
    {
		m_EnjectSound = SEffectManager.PlaySoundOnObject("starship_capsule_release_SoundSet", this);
    }
	
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( !GetGame().IsDedicatedServer() )
		{
			if(m_MakeSound && !m_SoungIsPlaying)
			{
				m_SoungIsPlaying = true;
				StartPlaySound();				
			}
			else if(!m_MakeSound && m_SoungIsPlaying )
			{
				m_SoungIsPlaying = false;
				StopPlaySound();				
			}
		}
		if(m_ParticleSynchRemoteCapsula && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		}
		else if (!m_ParticleSynchRemoteCapsula && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}
		
		if(m_ParticleSynchRemoteCapsula1 && !m_ParticlePlaying1)
		{
		  m_ParticlePlaying1 = true;
		  CreateParticle1();
		}
		else if (!m_ParticleSynchRemoteCapsula1 && m_ParticlePlaying1)
		{
		  m_ParticlePlaying1 = false;	
          DeleteParticle1();
		}

        if(m_StopeFirstPlayingParticle)
		{
			if (m_OneParticles)
			{
				m_OneParticles.Stop();
			}
		}			
	}
	
	private void StartPlaySound()
	{	
        if(m_OtherSounds && m_OtherSounds.IsSoundPlaying())
		{
		    m_OtherSounds.SoundStop();
		}
		string soundname;
        switch( m_TrackNumber ) 
		{
            case 1: 
                soundname = "starship_capsule_down_SoundSet"; //капсула падает на землю
            break;
            case 2: 
                soundname = "starship_capsule_alarm_SoundSet"; // Капсула перед улётом капсулы 15 секунд
            break;
            case 3: 
                soundname = "starship_capsule_jump_SoundSet"; // взлёт капсулы
            break;				
        }		
		m_OtherSounds = SEffectManager.PlaySoundOnObject(soundname, this);
		m_OtherSounds.SetSoundAutodestroy(true);
	}

	void CreateParticle()
	{
        if (!m_OtherParticles)
		{
	        switch( m_PrtclNumber ) 
		    {
		    	case 1: 
                   //m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_explosion, this, GetSelectionPositionMS("engine_1"), "0 -90 0");
                   vector partpos = GetPosition();
                   float height = GetGame().SurfaceY( partpos[0], partpos[2]);
		           partpos[1] = height;					   
		           m_OtherParticles = Particle.Play(ParticleList.capsule_explosion, partpos);				   
                break;	
                case 2: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_smoke_1, this, GetSelectionPositionMS("engineprezapusk"), "0 -90 0");
                break;	
                case 3: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_engine_fire , this, GetSelectionPositionMS("engine_1"), "0 90 0");
                break;
            }		   
		}
	}
	
	void DeleteParticle()
	{
       if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_OtherParticles )
			{
				m_OtherParticles.Stop();
			    m_OtherParticles = NULL;
			}
		}
	}
	
	void CreateParticle1()
	{
        if (!m_OtherParticlesSmoke)
		{
           m_OtherParticlesSmoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_open, this, GetSelectionPositionMS("smokepoint"), "0 -90 0");	   
		}
	}
	
	void DeleteParticle1()
	{
       if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{
			if ( m_OtherParticlesSmoke )
			{
				m_OtherParticlesSmoke.Stop();
			    m_OtherParticlesSmoke = NULL;
			}
		}
	}
	
    void OpenCapsula()
	{
		SetAnimationPhase("krishka",1);		
		m_IsCapsulaOpen = true;
		SetSynchDirty();
	}
	
	void ParticleStop1()
	{
		m_ParticleSynchRemoteCapsula1 = false;
		m_ParticlePlaying1 = false;		
		SetSynchDirty();
	}
	
	void ParticleStop()
	{
		m_ParticleSynchRemoteCapsula = false;
		m_ParticlePlaying = false;		
		SetSynchDirty();
	}

	bool IsCanOpen()
	{		
		return m_IsCapsulaCanOpen;
	}

  	override bool CanDisplayCargo()
	{		
		return m_IsCapsulaOpen;
	}
	
	// override bool CanDisplayAnyAttachmentSlot()
	// {
		// return m_IsCapsulaOpen;
	// }
	
	override bool CanDisplayAttachmentCategory( string category_name )
	{		
		return m_IsCapsulaOpen;
	}
	
	bool IsCapsulaOpen()
	{		
		return m_IsCapsulaOpen;
	}
	
	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }
	
	private void StopPlaySound()
	{
		if(m_OtherSounds && m_OtherSounds.IsSoundPlaying())
		{
		    m_OtherSounds.SoundStop();
		}
	}
	
	override void SetActions()
	{
		super.SetActions();
        AddAction(ActionOpenCloseCapsula);
	}
};	

class starship_projectle extends ItemBase  
{	
    bool expl = true;
	protected EffectSound m_ShootSound;
	
	void starship_projectle()
	{		
		if ( !GetGame().IsDedicatedServer() )
        {
            GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Call(LateInit);
        }
		
		if (GetGame().IsServer()) 
		{
			GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(Delete, 4000, false);
		}
	}
	
	private void LateInit()
    {
		m_ShootSound = SEffectManager.PlaySoundOnObject("starship_shoot_SoundSet", this);
    }
	
   	override void EOnContact(IEntity other, Contact extra)
	{
	    Starship_capsule cpsl = Starship_capsule.Cast(other);
		if(cpsl)
		{
			return;
		}		
	    if(expl)
		{
		   expl = false;
		   Explode(DT_EXPLOSION, "StarShip_Ammo");
           GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(Delete, 50, false);		   
		}
	}
	
	override void OnExplosionEffects (Object source, Object directHit, int componentIndex, string surface, vector pos, vector surfNormal, float energyFactor, float explosionFactor, bool isWater, string ammoType)
	{
		if ( !GetGame().IsServer() || !GetGame().IsMultiplayer() )
		{	
			vector n = surfNormal.VectorToAngles();

			Particle p1 = Particle.Play(ParticleList.RGD5, pos);
			p1.SetOrientation(n);
		}	
	} 
};