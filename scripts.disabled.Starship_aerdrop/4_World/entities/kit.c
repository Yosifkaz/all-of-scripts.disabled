class Starship_Beacon_kit extends ItemBase
{	

    override void SetActions()
    {
        super.SetActions();
        
        AddAction(ActionTogglePlaceObject);	
		AddAction(ActionPlaceObject);
    }
	
	override bool IsBasebuildingKit()
	{
		return true;
	}

	override bool IsDeployable()
	{
		return true;
	}
	
	//================================================================
	// ADVANCED PLACEMENT
	//================================================================			
		
	override void OnPlacementComplete( Man player, vector position = "0 0 0", vector orientation = "0 0 0" )
	{
		super.OnPlacementComplete( player, position, orientation );
		
		PlayerBase pb = PlayerBase.Cast( player );
		if ( GetGame().IsServer() )
		{   
	        float hp = GetHealth();			
			EntityAI beacon = EntityAI.Cast(GetGame().CreateObjectEx("Starship_Beacon", position, ECE_PLACE_ON_SURFACE));
			beacon.SetPosition(position);
			beacon.SetOrientation(orientation);			
			beacon.SetHealth(hp); 			
			this.Delete();
		}	
	}
}

class Starship_Beacon_robots_kit extends ItemBase
{	

    override void SetActions()
    {
        super.SetActions();
        
        AddAction(ActionTogglePlaceObject);	
		AddAction(ActionPlaceObject);
    }
	
	override bool IsBasebuildingKit()
	{
		return true;
	}

	override bool IsDeployable()
	{
		return true;
	}
	
	//================================================================
	// ADVANCED PLACEMENT
	//================================================================			
		
	override void OnPlacementComplete( Man player, vector position = "0 0 0", vector orientation = "0 0 0" )
	{
		super.OnPlacementComplete( player, position, orientation );
		
		PlayerBase pb = PlayerBase.Cast( player );
		if ( GetGame().IsServer() )
		{   
	        float hp = GetHealth();			
			EntityAI beacon = EntityAI.Cast(GetGame().CreateObjectEx("Starship_beacon_robots", position, ECE_PLACE_ON_SURFACE));
			beacon.SetPosition(position);
			beacon.SetOrientation(orientation);			
			beacon.SetHealth(hp); 			
			this.Delete();
		}	
	}
}

modded class Hologram
{	
	override string ProjectionBasedOnParent()
	{
		ItemBase item_in_hands = ItemBase.Cast(m_Player.GetHumanInventory().GetEntityInHands());
		
		if (item_in_hands && item_in_hands.IsInherited(Starship_Beacon_kit))
			return "Starship_BeaconHolo";
		if (item_in_hands && item_in_hands.IsInherited(Starship_Beacon_robots_kit))
			return "Starship_BeaconHolo";
		
		return super.ProjectionBasedOnParent();
	}
}

modded class Wrench: Inventory_Base 
{
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionDisassembleBeacon);
		AddAction(ActionDisassembleBeaconRobots);
	}
};

class Starship_beacon_robots extends ItemBase
{
	protected Particle m_RedParticles;
	protected Particle m_OtherParticles;
	
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	
	protected EffectSound m_SummonSound;
	
	protected bool m_ParticleSynchRemoteBeacon;
	protected bool m_ParticlePlaying;
	
	protected bool m_CanSummon = true;
	protected bool m_CanDessamble = true;
	protected int m_PrtclNumber;
	
	void Starship_beacon_robots()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteBeacon");
		RegisterNetSyncVariableBool("m_CanSummon");
		RegisterNetSyncVariableBool("m_CanDessamble");
		RegisterNetSyncVariableInt("m_PrtclNumber");
		if (GetGame().IsClient() || !GetGame().IsMultiplayer()) 
		{
			if (m_RedParticles)
				m_RedParticles.Stop();
		
			EOnInit();
		}
	}
	
	bool IsCanSummon()
	{
		return m_CanSummon;		
	}
	
	bool IsCanDessamble()
	{
		return m_CanDessamble;		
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
		}
		if(m_ParticleSynchRemoteBeacon && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		  if (m_RedParticles)
		  {
		  	 m_RedParticles.Stop();
		  }
		}
		else if (!m_ParticleSynchRemoteBeacon && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}		
	}
	
	void CreateParticle()
	{
        if (!m_OtherParticles)
		{
	        switch( m_PrtclNumber ) 
		    {
		    	case 1: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.blue_luch, this, GetSelectionPositionMS("beacon_int"));	   
                break;	
                case 2: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_open, this, GetSelectionPositionMS("beacon_int"));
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
	
	private void StartPlaySound()
	{	
        if(m_SummonSound && m_SummonSound.IsSoundPlaying())
		{
		    m_SummonSound.SoundStop();
		}		
		m_SummonSound = SEffectManager.PlaySoundOnObject("starship_beacon_SoundSet", this);
		m_SummonSound.SetSoundAutodestroy(true);
	}
	
	void EOnInit()
	{	
		if (!m_RedParticles)
		{
				m_RedParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.red_luch, this, GetSelectionPositionMS("beacon_int"));
		}
	}
	
	void ~Starship_beacon_robots()
	{
		if (m_RedParticles)
		{
			m_RedParticles.Stop();
		}
		if (m_OtherParticles)
		{
			m_OtherParticles.Stop();
		}
	}
	
	
    override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }
		
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionSummonRobots);
	}
}

class Starship_Beacon extends ItemBase
{
	protected Particle m_RedParticles;
	protected Particle m_OtherParticles;
	
	protected bool m_MakeSound;
	protected bool m_SoungIsPlaying;
	
	protected EffectSound m_SummonSound;
	
	protected bool m_ParticleSynchRemoteBeacon;
	protected bool m_ParticlePlaying;
	
	protected bool m_CanSummon = true;
	protected bool m_CanDessamble = true;
	protected int m_PrtclNumber;
	
	void Starship_Beacon()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteBeacon");
		RegisterNetSyncVariableBool("m_CanSummon");
		RegisterNetSyncVariableBool("m_CanDessamble");
		RegisterNetSyncVariableInt("m_PrtclNumber");
		if (GetGame().IsClient() || !GetGame().IsMultiplayer()) 
		{
			if (m_RedParticles)
				m_RedParticles.Stop();
		
			EOnInit();
		}
	}
	
	bool IsCanSummon()
	{
		return m_CanSummon;		
	}
	
	bool IsCanDessamble()
	{
		return m_CanDessamble;		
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
		}
		if(m_ParticleSynchRemoteBeacon && !m_ParticlePlaying)
		{
		  m_ParticlePlaying = true;
		  CreateParticle();
		  if (m_RedParticles)
		  {
		  	 m_RedParticles.Stop();
		  }
		}
		else if (!m_ParticleSynchRemoteBeacon && m_ParticlePlaying)
		{
		  m_ParticlePlaying = false;	
          DeleteParticle();
		}		
	}
	
	void CreateParticle()
	{
        if (!m_OtherParticles)
		{
	        switch( m_PrtclNumber ) 
		    {
		    	case 1: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.blue_luch, this, GetSelectionPositionMS("beacon_int"));	   
                break;	
                case 2: 
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_open, this, GetSelectionPositionMS("beacon_int"));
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
	
	private void StartPlaySound()
	{	
        if(m_SummonSound && m_SummonSound.IsSoundPlaying())
		{
		    m_SummonSound.SoundStop();
		}		
		m_SummonSound = SEffectManager.PlaySoundOnObject("starship_beacon_SoundSet", this);
		m_SummonSound.SetSoundAutodestroy(true);
	}
	
	void EOnInit()
	{	
		if (!m_RedParticles)
		{
				m_RedParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.red_luch, this, GetSelectionPositionMS("beacon_int"));
		}
	}
	
	void ~Starship_Beacon()
	{
		if (m_RedParticles)
		{
			m_RedParticles.Stop();
		}
		if (m_OtherParticles)
		{
			m_OtherParticles.Stop();
		}
	}
	
	
    override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }
		
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionSummonCapsula);
	}
}

class Starship_capsule_2 extends ItemBase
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
	
	void Starship_capsule_2()
	{
		RegisterNetSyncVariableBool("m_MakeSound");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula");
		RegisterNetSyncVariableBool("m_ParticleSynchRemoteCapsula1");
        RegisterNetSyncVariableInt("m_TrackNumber");
		RegisterNetSyncVariableBool("m_IsCapsulaOpen");
		RegisterNetSyncVariableBool("m_IsCapsulaCanOpen");
		RegisterNetSyncVariableBool("m_StopeFirstPlayingParticle");
		RegisterNetSyncVariableInt("m_PrtclNumber");
		// if ( !GetGame().IsDedicatedServer() )
        // {
            // GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).Call(LateInit);
        // }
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
	
	void ~Starship_capsule_2()
	{
		if (m_OtherParticles)
		{
			m_OtherParticles.Stop();
		}
		if (m_OneParticles)
		{
			m_OneParticles.Stop();
		}
		if (m_OtherParticlesSmoke)
		{
			m_OtherParticlesSmoke.Stop();
		}
	}
	
	// private void LateInit()
    // {
		// m_EnjectSound = SEffectManager.PlaySoundOnObject("starship_capsule_release_SoundSet", this);
    // }
	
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
                soundname = "Capsule_player_down_soundset"; //капсула падает на землю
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
                  m_OtherParticles = ParticleManager.GetInstance().PlayOnObject(ParticleList.capsule_smoke_1, this, GetSelectionPositionMS("engineprezapusk"), "0 -90 0");
                break;	
                case 2: 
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
	
	bool IsCanOpen()
	{		
		return m_IsCapsulaCanOpen;
	}

  	override bool CanDisplayCargo()
	{		
		return m_IsCapsulaOpen;
	}
	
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
        AddAction(ActionOpenCloseCapsulaS);
	}
};	
