class Mining_Videocard_lvl_1 extends ItemBase
{
	protected Particle m_smoke;	
	protected EffectSound m_cracksound;
	bool m_ruincard;
	void Mining_Videocard_lvl_1()
	{
		RegisterNetSyncVariableBool( "m_ruincard" );
	}

	void ~Mining_Videocard_lvl_1()
	{
		if(GetGame())
		{
			    if (m_smoke)
			    {
			    	m_smoke.Stop();
					m_smoke = NULL;
			    }
				if(m_cracksound)
				{
					SEffectManager.DestroyEffect(m_cracksound);
				}
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( GetGame().IsClient() )
		{
			if(m_ruincard)
			{
			   if(!m_smoke)
			   {
				   m_smoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.mining_smoke, this, "0 0 0");
			   }
			   if(!m_cracksound)
			   {
				   m_cracksound = SEffectManager.PlaySoundOnObject("Mining_error_SoundSet", this, 0, 0, true);				   
			   }			   
			}
			else
			{
				if(m_smoke)
				{
				   	m_smoke.Stop();
					m_smoke = NULL;
				}
				if(m_cracksound)
				{
				   SEffectManager.DestroyEffect(m_cracksound);
				}					
			}			
		}		
	}
	
	override void OnWasDetached( EntityAI parent, int slot_id )
	{
		super.OnWasDetached(parent, slot_id);
        if(parent.IsKindOf("Mining_Farm"))
		{
		   m_ruincard = false;
		   SetSynchDirty();
		}
	}
	
	override void EEKilled(Object killer)
	{
		super.EEKilled(killer);
		if(GetHierarchyParent() && GetHierarchyParent().IsKindOf("Mining_Farm"))
		{
		   m_ruincard = true;
		   SetSynchDirty();
		}
	}
}

class Mining_Videocard_lvl_2 extends ItemBase
{
	protected Particle m_smoke;	
	protected EffectSound m_cracksound;
	bool m_ruincard;
	void Mining_Videocard_lvl_2()
	{
		RegisterNetSyncVariableBool( "m_ruincard" );
	}

	void ~Mining_Videocard_lvl_2()
	{
		if(GetGame())
		{
			    if (m_smoke)
			    {
			    	m_smoke.Stop();
					m_smoke = NULL;
			    }
				if(m_cracksound)
				{
					SEffectManager.DestroyEffect(m_cracksound);
				}
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( GetGame().IsClient() )
		{
			if(m_ruincard)
			{
			   if(!m_smoke)
			   {
				   m_smoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.mining_smoke, this, "0 0 0");
			   }
			   if(!m_cracksound)
			   {
				   m_cracksound = SEffectManager.PlaySoundOnObject("Mining_error_SoundSet", this, 0, 0, true);				   
			   }			   
			}
			else
			{
				if(m_smoke)
				{
				   	m_smoke.Stop();
					m_smoke = NULL;
				}
				if(m_cracksound)
				{
				   SEffectManager.DestroyEffect(m_cracksound);
				}					
			}			
		}		
	}
	
	override void OnWasDetached( EntityAI parent, int slot_id )
	{
		super.OnWasDetached(parent, slot_id);
        if(parent.IsKindOf("Mining_Farm"))
		{
		   m_ruincard = false;
		   SetSynchDirty();
		}
	}
	
	override void EEKilled(Object killer)
	{
		super.EEKilled(killer);
		if(GetHierarchyParent() && GetHierarchyParent().IsKindOf("Mining_Farm"))
		{
		   m_ruincard = true;
		   SetSynchDirty();
		}
	}
}

class Mining_Videocard_lvl_3 extends ItemBase
{
	protected Particle m_smoke;	
	protected EffectSound m_cracksound;
	bool m_ruincard;
	void Mining_Videocard_lvl_3()
	{
		RegisterNetSyncVariableBool( "m_ruincard" );
	}

	void ~Mining_Videocard_lvl_3()
	{
		if(GetGame())
		{
			    if (m_smoke)
			    {
			    	m_smoke.Stop();
					m_smoke = NULL;
			    }
				if(m_cracksound)
				{
					SEffectManager.DestroyEffect(m_cracksound);
				}
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( GetGame().IsClient() )
		{
			if(m_ruincard)
			{
			   if(!m_smoke)
			   {
				   m_smoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.mining_smoke, this, "0 0 0");
			   }
			   if(!m_cracksound)
			   {
				   m_cracksound = SEffectManager.PlaySoundOnObject("Mining_error_SoundSet", this, 0, 0, true);				   
			   }			   
			}
			else
			{
				if(m_smoke)
				{
				   	m_smoke.Stop();
					m_smoke = NULL;
				}
				if(m_cracksound)
				{
				   SEffectManager.DestroyEffect(m_cracksound);
				}					
			}			
		}		
	}
	
	override void OnWasDetached( EntityAI parent, int slot_id )
	{
		super.OnWasDetached(parent, slot_id);
        if(parent.IsKindOf("Mining_Farm"))
		{
		   m_ruincard = false;
		   SetSynchDirty();
		}
	}
	
	override void EEKilled(Object killer)
	{
		super.EEKilled(killer);
		if(GetHierarchyParent() && GetHierarchyParent().IsKindOf("Mining_Farm"))
		{
		   m_ruincard = true;
		   SetSynchDirty();
		}
	}
}

class Mining_HDD extends ItemBase
{
	protected Particle m_smoke;	
	protected EffectSound m_cracksound;
	bool m_ruincard;
	void Mining_HDD()
	{
		RegisterNetSyncVariableBool( "m_ruincard" );
	}

	void ~Mining_HDD()
	{
		if(GetGame())
		{
			    if (m_smoke)
			    {
			    	m_smoke.Stop();
					m_smoke = NULL;
			    }
				if(m_cracksound)
				{
					SEffectManager.DestroyEffect(m_cracksound);
				}
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( GetGame().IsClient() )
		{
			if(m_ruincard)
			{
			   if(!m_smoke)
			   {
				   m_smoke = ParticleManager.GetInstance().PlayOnObject(ParticleList.mining_smoke, this, "0 0 0");
			   }
			   if(!m_cracksound)
			   {
				   m_cracksound = SEffectManager.PlaySoundOnObject("Mining_error_SoundSet", this, 0, 0, true);				   
			   }			   
			}
			else
			{
				if(m_smoke)
				{
				   	m_smoke.Stop();
					m_smoke = NULL;
				}
				if(m_cracksound)
				{
				   SEffectManager.DestroyEffect(m_cracksound);
				}					
			}			
		}		
	}
	
	override void OnWasDetached( EntityAI parent, int slot_id )
	{
		super.OnWasDetached(parent, slot_id);
        if(parent.IsKindOf("Mining_Farm"))
		{
		   m_ruincard = false;
		   SetSynchDirty();
		}
	}
	
	override void EEKilled(Object killer)
	{
		super.EEKilled(killer);
		if(GetHierarchyParent() && GetHierarchyParent().IsKindOf("Mining_Farm"))
		{
		   m_ruincard = true;
		   SetSynchDirty();
		}
	}
}

class Mining_Farm extends ItemBase
{
	bool m_CanAction = true;
	bool m_WorkingFarmBitcion;
	bool m_WorkingFarmEfir;
    float m_HddEnergy;
    float m_VideoEnergy1;
    float m_VideoEnergy2;	
    float m_VideoEnergy3;
    float m_TimeDecreaseOneHDDPersent;
    float m_TimeDecreaseOneVideoCard1Persent;
    float m_TimeDecreaseOneVideoCard2Persent;	
    float m_TimeDecreaseOneVideoCard3Persent;	
	protected EffectSound m_WorkSound;
	
	void Mining_Farm()
	{
		RegisterNetSyncVariableBool( "m_CanAction" );
		RegisterNetSyncVariableBool( "m_WorkingFarmBitcion" );
		RegisterNetSyncVariableBool( "m_WorkingFarmEfir" );
		RegisterNetSyncVariableFloat( "m_HddEnergy" );
		RegisterNetSyncVariableFloat( "m_VideoEnergy1" );
		RegisterNetSyncVariableFloat( "m_VideoEnergy2" );
		RegisterNetSyncVariableFloat( "m_VideoEnergy3" );		
		RegisterNetSyncVariableFloat( "m_TimeDecreaseOneHDDPersent" );
		RegisterNetSyncVariableFloat( "m_TimeDecreaseOneVideoCard1Persent" );
		RegisterNetSyncVariableFloat( "m_TimeDecreaseOneVideoCard2Persent" );
		RegisterNetSyncVariableFloat( "m_TimeDecreaseOneVideoCard3Persent" );
	}
	
	void ~Mining_Farm()
	{
		if(GetGame() && m_WorkSound)
		{
			SEffectManager.DestroyEffect(m_WorkSound);
		}
	}
	
	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		if ( !GetGame().IsDedicatedServer() )
		{
			if(m_WorkingFarmBitcion || m_WorkingFarmEfir)
			{
			   if(!m_WorkSound)
			   {
				   m_WorkSound = SEffectManager.PlaySoundOnObject("Mining_SoundSet", this, 0, 0, true);				   
			   }			   
			}
			else if(!m_WorkingFarmBitcion && !m_WorkingFarmEfir)
			{
				if(m_WorkSound)
				{
				   SEffectManager.DestroyEffect(m_WorkSound);
				}				
			}			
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
	
	override bool CanReleaseAttachment (EntityAI attachment)
	{
		if(!super.CanReleaseAttachment(attachment))
		{
			return false;
		}
        if(attachment.IsRuined())
		{
           return true;
		}			
		if(attachment.IsKindOf("Mining_Bitcoin") || attachment.IsKindOf("Mining_Ethereum"))
		{
			return true;
		}		
		return !m_WorkingFarmBitcion && !m_WorkingFarmEfir;
	}
		
	ref array<string> m_neededitemsmining = {"Mining_CPU_cooler", "Mining_CPU_processor", "Mining_CPU_motherboard", "Mining_CPU_monitor", "Mining_CPU_power_supply", "Mining_CPU_RAM", "Mining_CPU_VGA_PLATA_6", "Mining_CPU_VGA_PLATA_14", "Mining_CPU_wires"};
	
	bool HavaAllPartsBitcoin(int cointtype)
	{
		float batteryqiant = 0;
		int hddcount = 0;
		int videocards1 = 0;
		int videocards2 = 0;
		int videocards3 = 0;
		int findeditems = 0;
		int coinscountbit = 0;
		int coinscountefir = 0;
		float decreasecoefcoin = 1;
		float decreasecoefefir = 1;
		array<EntityAI> itemsArray = new array<EntityAI>;		
		GetInventory().EnumerateInventory(InventoryTraversalType.PREORDER, itemsArray);		
		for (int i = 0; i < itemsArray.Count(); i++)
		{    
	         ItemBase itmbs = ItemBase.Cast(itemsArray.Get(i));
			 if(itmbs && !itmbs.IsRuined())
			 {
				 if(m_neededitemsmining.Find(itmbs.GetType()) != -1)
				 {
					 ++findeditems;
				 }
				 else if(itmbs.IsKindOf("Mining_Bitcoin"))
				 {
					 ++coinscountbit; 
				 }
				 else if(itmbs.IsKindOf("Mining_Ethereum"))
				 {
					 ++coinscountefir; 
				 }
				 else if(itmbs.IsKindOf("Mining_Battery"))
				 {
					batteryqiant += itmbs.GetQuantity();
				 }
				 else if(itmbs.IsKindOf("Mining_HDD"))
				 {
					 ++hddcount;
                     decreasecoefefir *= m_TimeDecreaseOneHDDPersent;				 
				 }
				 else if(itmbs.IsKindOf("Mining_Videocard_lvl_1"))
				 {
					 ++videocards1;	
                     decreasecoefcoin *= m_TimeDecreaseOneVideoCard1Persent;					 
				 }
				 else if(itmbs.IsKindOf("Mining_Videocard_lvl_2"))
				 {
					 ++videocards2;	
                     decreasecoefcoin *= m_TimeDecreaseOneVideoCard2Persent;						 
				 }
				 else if(itmbs.IsKindOf("Mining_Videocard_lvl_3"))
				 {
					 ++videocards3;	
                     decreasecoefcoin *= m_TimeDecreaseOneVideoCard3Persent;					 
				 }
			 }
		}
		if(findeditems < m_neededitemsmining.Count())
		{
			return false;
		}
		if(cointtype == 1)
		{
			if((videocards1 == 0) && (videocards2 == 0) && (videocards3 == 0))
		    {
		    	return false;			
		    }
			if(coinscountbit >= 10)
			{
				return false;
			}			
			if(batteryqiant < (videocards1*m_VideoEnergy1 + videocards2*m_VideoEnergy2 + videocards3*m_VideoEnergy3)*decreasecoefcoin)
		    {
		    	return false;
		    }			
		}
		else if(cointtype == 2)
		{
			if(hddcount == 0)
		    {
		    	return false;			
		    }
			if(coinscountefir >= 10)
			{
				return false;
			}	
		    if(batteryqiant < hddcount*m_HddEnergy*decreasecoefefir)
		    {
		    	return false;
		    }
		
		}
        return true;		
	}	
	
	override void SetActions()
    {
        super.SetActions();        
        AddAction(ActionStartWorkBitcoin);	
		AddAction(ActionFinishWorkBitcoin);
		AddAction(ActionStartWorkEfir);
		AddAction(ActionFinishWorkEfir);
		AddAction(ActionDisassembleFarm);
    }
}

class Mining_Farm_kit extends ItemBase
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
			ItemBase strge = ItemBase.Cast(GetGame().CreateObjectEx("Mining_Farm", position, ECE_PLACE_ON_SURFACE));
			strge.SetPosition(position);
			strge.SetOrientation(orientation);				
			this.Delete();
		}	
	}
}

modded class Hologram
{	
	override string ProjectionBasedOnParent()
	{
		Mining_Farm_kit item_in_hands = Mining_Farm_kit.Cast(m_Player.GetHumanInventory().GetEntityInHands());
		
		if (item_in_hands)
		{
			return "Mining_Farm";
		}
		
		return super.ProjectionBasedOnParent();
	}
}

modded class Pliers: Inventory_Base 
{
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionDisassembleFarm);
	}
};

modded class ActionConstructor 
{
    override void RegisterActions(TTypenameArray actions)
    {
        super.RegisterActions(actions);
		actions.Insert(ActionStartWorkBitcoin);
        actions.Insert(ActionFinishWorkBitcoin);
		actions.Insert(ActionStartWorkEfir);
        actions.Insert(ActionFinishWorkEfir);
		actions.Insert(ActionDisassembleFarm);
    }
};

class ActionStartWorkBitcoin: ActionInteractBase
{
	void ActionStartWorkBitcoin()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#STR_on_bit";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Mining_Farm mngfarm = Mining_Farm.Cast(target.GetObject());
		if(mngfarm && !mngfarm.IsRuined())
		{
			if(!mngfarm.m_WorkingFarmBitcion && mngfarm.m_CanAction)
			{
				if(mngfarm.HavaAllPartsBitcoin(1))
				{
			        return true;
				}
			}
		}	
		return false;
	}
}

class ActionFinishWorkBitcoin: ActionInteractBase
{
	void ActionFinishWorkBitcoin()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#STR_off_bit";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Mining_Farm mngfarm = Mining_Farm.Cast(target.GetObject());
		if(mngfarm && !mngfarm.IsRuined())
		{
			if(mngfarm.m_WorkingFarmBitcion && mngfarm.m_CanAction)
			{
			     return true;
			}
		}	
		return false;
	}
}

class ActionStartWorkEfir: ActionInteractBase
{
	void ActionStartWorkEfir()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#STR_on_eff";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Mining_Farm mngfarm = Mining_Farm.Cast(target.GetObject());
		if(mngfarm && !mngfarm.IsRuined())
		{
			if(!mngfarm.m_WorkingFarmEfir && mngfarm.m_CanAction)
			{
				if(mngfarm.HavaAllPartsBitcoin(2))
				{
			        return true;
				}
			}
		}	
		return false;
	}
}

class ActionFinishWorkEfir: ActionInteractBase
{
	void ActionFinishWorkEfir()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_HUDCursorIcon = CursorIcons.CloseDoors;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#STR_off_eff";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Mining_Farm mngfarm = Mining_Farm.Cast(target.GetObject());
		if(mngfarm && !mngfarm.IsRuined())
		{
			if(mngfarm.m_WorkingFarmEfir && mngfarm.m_CanAction)
			{
			     return true;
			}
		}	
		return false;
	}
}

class ActionDisassembleFarmCB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime( UATimeSpent.DEFAULT_DECONSTRUCT );
	}
}

class ActionDisassembleFarm: ActionContinuousBase
{
	void ActionDisassembleFarm()
	{
		m_CallbackClass = ActionDisassembleFarmCB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_INTERACT;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;		
	}
	
	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.BASEBUILDING );
	}

	override string GetText()
	{
		return "#STR_razobrat";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		Object targetObject = target.GetObject();
		if ( targetObject )
		{				
			Mining_Farm strg = Mining_Farm.Cast( targetObject );
			if(strg && strg.IsEmpty())
			{	
			  return true;
			}
		}
		return false;
	}		
}


class Mining_Bitcoin extends Inventory_Base {};
class Mining_Ethereum extends Inventory_Base {};
class Mining_CPU_cooler extends Inventory_Base {};
class Mining_CPU_processor extends Inventory_Base {};
class Mining_CPU_motherboard extends Inventory_Base {};
class Mining_CPU_monitor extends Inventory_Base {};
class Mining_CPU_power_supply extends Inventory_Base {};
class Mining_CPU_RAM extends Inventory_Base {};
class Mining_CPU_VGA_PLATA_6 extends Inventory_Base {};
class Mining_CPU_VGA_PLATA_14 extends Inventory_Base {};
class Mining_CPU_wires extends Inventory_Base {};
class Mining_Battery extends Inventory_Base {};
