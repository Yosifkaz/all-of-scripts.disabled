class Sci_fi_Base: Container_Base
{
	protected ref OpenableBehaviour m_Openable;
	protected vector m_HalfExtents;

	void Sci_fi_Base()
	{
		m_HalfExtents = Vector(0.2,0.5,0.4);
		m_Openable = new OpenableBehaviour(false);
		
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
	}

	override bool CanPutIntoHands( EntityAI parent )
	{
		return false;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }

	override bool CanReceiveItemIntoCargo( EntityAI item )
	{
		if ( !super.CanReceiveItemIntoCargo(item))
		{
			return false;
		}
		return IsOpen();
	}
	
	override bool CanReceiveAttachment( EntityAI attachment, int slotId ) 
	{
		if ( !super.CanReceiveAttachment(attachment, slotId) )
		{
			return false;
		}
		return IsOpen();
	}
	
	override bool CanReleaseCargo( EntityAI attachment )
	{
		return IsOpen();
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	string Get_KitName()
	{
		return ConfigGetString("scifykittype");
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		
		if ( !IsBeingPlaced() )
		{			
			if ( IsSoundSynchRemote() && !IsBeingPlaced() && m_Initialized )
			{
				if ( IsOpen() )
				{
					SoundChangeOpenPlay();
				}
				
				if ( !IsOpen() )
				{
					SoundChangeClosePlay();
				}
			}
		}
	}

	void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( ConfigGetString("scifycopensound"), GetPosition() );
		sound.SetAutodestroy( true );
	}

	void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( ConfigGetString("scifyclosesound"), GetPosition() );
		sound.SetAutodestroy( true );
	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

    override void SetActions()
	{
		super.SetActions();
		AddAction( Action_Sci_Fi_open_close );
	}
};