/*И нахуя ты залез сюда? Тут нету нихуя интересного, но раз ты тут, то можешь облизать мои колени*/
class MAP1_POISON_3_helm_base extends Mich2001Helmet
{
	void MAP1_POISON_3_helm_base()
	{

	}
	
	override bool IsObstructingVoice()
	{
		return false;
	}
	
	override int GetVoiceEffect()
	{
		return VoiceEffectObstruction;
	}
	
	float m_LowFilterEventTime;

	override bool IsGasMask()
	{
		return true;
	}

	override array<int> GetEffectWidgetTypes()
	{
		return {EffectWidgetsTypes.MASK_OCCLUDER,EffectWidgetsTypes.MASK_BREATH};
	}
	
	override bool AllowFoodConsumption()
	{
		return true;
	}
	
	override void OnDebugSpawn()
	{
		GetInventory().CreateInInventory("GasMask_Filter");
	}
	
	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached(item, slot_name);
	}
	
	EntityAI GetExternalFilter()
	{
		return FindAttachmentBySlotName("GasMaskFilter");
	}
	
	bool HasValidFilter()
	{
		ItemBase filter = ItemBase.Cast(GetExternalFilter());
		if(filter && !filter.IsRuined() && filter.GetQuantity() > 0 )
			return true;
		else if(GetQuantity() > 0 && !IsRuined())
			return true;
		return false;
	}
	
	float GetFilterQuantityMax()
	{
		ItemBase filter = ItemBase.Cast(GetExternalFilter());
		if(filter)
			return filter.GetQuantityMax();
		else if(HasQuantity())
			return GetQuantityMax();
		return 0;
	}
	
	float GetFilterQuantity()
	{
		ItemBase filter = ItemBase.Cast(GetExternalFilter());
		if(filter)
			return filter.GetQuantity();
		else
			return GetQuantity();
	}
	
	float GetFilterQuantity01()
	{
		if(!HasValidFilter())
		{
			return 0;
		}
		
		ItemBase filter = ItemBase.Cast(GetExternalFilter());
		float quantity, quantity_max;
		
		if(filter)
		{
			quantity = filter.GetQuantity();
			quantity_max = filter.GetQuantityMax();
			return Math.InverseLerp(0, quantity_max, quantity);
		}
		else
		{
			quantity = GetQuantity();
			quantity_max = GetQuantityMax();
			return Math.InverseLerp(0, quantity_max, quantity);
		}
	}
	
	bool IsExternalFilterAttached()
	{
		if(ItemBase.Cast(FindAttachmentBySlotName("GasMaskFilter")))
		{
			return true;
		}
		return false;
	}
	
	bool HasIntegratedFilter()
	{
		return HasQuantity();
	}
	
	bool CanHaveExternalFilter()
	{
		return !HasIntegratedFilter();
	}
	
	bool ConsumeQuantity(float quantity, PlayerBase consumer_player)
	{
		ItemBase filter = ItemBase.Cast(FindAttachmentBySlotName("GasMaskFilter"));
		ItemBase item_to_consume = null;
		
		if(HasQuantity() && GetQuantity() > 0)
		{
			item_to_consume = this;
		}
		else if (filter && !filter.IsDamageDestroyed() && filter.GetQuantity() > 0)
		{
			item_to_consume = filter;
		}
		if (item_to_consume)
		{
			item_to_consume.AddQuantity(-quantity);
			OnQuantityConsumed(item_to_consume, consumer_player, quantity);
			return true;
		}
		
		return false;
	}

	void OnQuantityConsumed(notnull ItemBase filter, PlayerBase consumer_player)
	{
		
	}
	
	void OnQuantityConsumed(notnull ItemBase filter, PlayerBase consumer_player, float quantity)
	{
		float damage = quantity * filter.GetFilterDamageRatio();
		filter.AddHealth("","", -damage);
	}
}
	
modded class PluginTransmissionAgents
{
	override float TransmitAgentsEx(EntityAI source, EntityAI target, int pathway, int dose_size = 1000, int agents = 0)
	{
	   ItemBase attachment = ItemBase.Cast(target.GetInventory().FindAttachment(InventorySlots.HEADGEAR));
	   if (attachment && attachment.IsInherited(MAP1_POISON_3_helm_base))
	   {    
		    int sourceAgents = agents;
		    int targetAgents;
		    if(!sourceAgents && source) sourceAgents = source.GetAgents();
		    if(target) targetAgents = target.GetAgents();
		    float count = 0;
		    
		    switch (pathway)
		    {
		    	case AGT_INV_OUT:
		    		break;
		    		 
		    	case AGT_INV_IN:
		    		break;
		    		
		    	case AGT_UACTION_TOUCH:
		    		break;
		    		
		    	case AGT_UACTION_CONSUME:
		    		InjectAgentsWithPlayer( source, targetAgents , 0, 1, InjectTypes.PLAYER_TO_ITEM );
		    		break;
		    	
		    	case AGT_UACTION_TO_PLAYER:
		    		InjectAgentsWithPlayerCount( target, sourceAgents , 0, dose_size, InjectTypes.ITEM_TO_PLAYER );
		    		break;
		    
		    	case AGT_UACTION_TO_ITEM:
		    		InjectAgentsWithPlayer( target, sourceAgents , 0, 1, InjectTypes.PLAYER_TO_ITEM );
		    		break;
		    		
		    	case AGT_TRANSFER_COPY:
		    		InjectAgentsWithoutPlayer( target, sourceAgents );
		    		break;	
		    	
		    	case AGT_ITEM_TO_FLESH:
		    		InjectAgentsWithPlayer( target, sourceAgents , 0, 1, InjectTypes.ITEM_TO_PLAYER);
		    		break;
		    
		    	case AGT_AIRBOURNE_BIOLOGICAL:
		    		float prot_level_mask_target = GetProtectionLevel(DEF_BIOLOGICAL,InventorySlots.MASK, Man.Cast( target ));
		    		float prot_level_mask_source = GetProtectionLevel(DEF_BIOLOGICAL,InventorySlots.MASK, Man.Cast( source ));
		    		float prot_level_headgear_target = GetProtectionLevel(DEF_BIOLOGICAL,InventorySlots.HEADGEAR, Man.Cast( target ));
		    		float prot_level_headgear_source = GetProtectionLevel(DEF_BIOLOGICAL,InventorySlots.HEADGEAR, Man.Cast( source ));
		    		float prot_level_target = Math.Max(prot_level_mask_target, prot_level_headgear_target);
		    		float prot_level_source = Math.Max(prot_level_mask_source, prot_level_headgear_source);
		    		float prot_level_combined = 1 - (1 - prot_level_target) * (1 - prot_level_source);
		    		Print(prot_level_combined);
		    		InjectAgentsWithPlayer( target, sourceAgents , prot_level_combined, 1, InjectTypes.PLAYER_AIR_PLAYER );
		    		break;
		    	case AGT_AIRBOURNE_CHEMICAL:
		    		float prot_level_mask_target2 = GetProtectionLevel(DEF_CHEMICAL,InventorySlots.HEADGEAR, Man.Cast( target ));
		    		count = InjectAgentWithPlayerDose( target, agents , prot_level_mask_target2, dose_size, InjectTypes.PLAYER_AIR_PLAYER );
		    		break;
		    }
		 return count;
	   }
	   return super.TransmitAgentsEx(source, target, pathway, dose_size, agents);
	}
}
	
modded class AreaExposureMdfr
{	
	override void BleedingSourceCreateCheck(PlayerBase player)
	{
		ItemBase attachment = ItemBase.Cast(player.GetInventory().FindAttachment(InventorySlots.HEADGEAR));
		if (attachment && attachment.IsInherited(MAP1_POISON_3_helm_base))
		{		
		        int free_bs_locations = 0;
		        set<int> list = player.GetBleedingManagerServer().GetBleedingSourcesLocations();
		        
		        foreach(int location: list)
		        {
		        	float prot_level = PluginTransmissionAgents.GetProtectionLevelEx(DEF_CHEMICAL, location, player, true);
		        	float dice_throw = Math.RandomFloat01();
		        

		        		if (location == 5658332)
						{
		        			prot_level = 1;
						}

		        	
		        	
		        	
		        	if(dice_throw > prot_level)
		        	{
		        		free_bs_locations = player.GetBleedingManagerServer().GetFreeBleedingSourceBitsByInvLocation(location) | free_bs_locations;
		        	}
		        }
		        
		        int num_of_free_bs = Math.GetNumberOfSetBits(free_bs_locations);
		        
		        if ( num_of_free_bs > 0 )
		        {
		        	int random_bs_index = Math.RandomIntInclusive(0, num_of_free_bs - 1 );
		        	int random_bs_bit = Math.Pow(2, Math.GetNthBitSet(free_bs_locations,random_bs_index));
		        	player.GetBleedingManagerServer().AttemptAddBleedingSourceDirectly(random_bs_bit, eBleedingSourceType.CONTAMINATED);
		        }
		}
		else
		{
		   super.BleedingSourceCreateCheck(player);	
		}
	}
};

class MAP1_POISON_3_top_base extends NBCJacketBase 
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};

class MAP1_POISON_3_boots_base extends NBCBootsBase 
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};


class MAP1_POISON_3_pants_base extends NBCPantsBase 
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};

class MAP1_POISON_3_gloves_base extends NBCGloves_ColorBase 
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};

class MAP1_POISON_3_helm extends MAP1_POISON_3_helm_base {};
class MAP1_POISON_3_top extends MAP1_POISON_3_top_base {};
class MAP1_POISON_3_boots extends MAP1_POISON_3_boots_base {};
class MAP1_POISON_3_pants extends MAP1_POISON_3_pants_base {};
class MAP1_POISON_3_gloves extends MAP1_POISON_3_gloves_base {};

class MAP1_POISON_3_cloak_base extends Clothing {};
class MAP1_POISON_3_cloak extends MAP1_POISON_3_cloak_base {};






















