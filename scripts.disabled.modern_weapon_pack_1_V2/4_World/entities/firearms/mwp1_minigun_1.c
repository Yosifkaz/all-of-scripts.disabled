class mwp1_minigun_1_Base : RifleBoltFree_Base
{
	
	int angleRoot = 0; 
	
	override RecoilBase SpawnRecoilObject()
	{
		return new Mp5kRecoil(this);
	}
	
	override void EEInit()
	{
		super.EEInit();
		
		GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).Call( AssembleGun );
	}
	
	override void AssembleGun()
	{
		if ( !FindAttachmentBySlotName("MiniganBarrels"))
		{
			GetInventory().CreateAttachment("SE_Min_Barrels");
		}
		ForceSyncSelectionState();
	}

	override void EEFired(int muzzleType, int mode, string ammoType)
    {
		//SetAnimationPhase("rotate_win",1);
		super.EEFired(muzzleType, mode, ammoType);
		angleRoot = ++angleRoot % 5;
		//SE_Min_Barrels barrels = FindAttachmentBySlotName("MiniganBarrels")
		UpdateVisualState();
    };
	
/* 	override void OnFire(int muzzle_index)
	{
		super.OnFire(muzzle_index);
		SE_Min_Barrels barrels = SE_Min_Barrels.Cast(this.GetAttachmentByType(SE_Min_Barrels));
		if (barrels)
		{
			playAnim();
		}
	} */
	
	protected void UpdateVisualState ()
	{
		//SE_Min_Barrels barrels = FindAttachmentBySlotName("MiniganBarrels")
		SE_Min_Barrels barrels = SE_Min_Barrels.Cast(this.GetAttachmentByType(SE_Min_Barrels));
		if (barrels)
		{
			float anim_phase = barrels.GetAnimationPhase("stvoli_rotates");
		};
		if (barrels && angleRoot != 0 )
		{
			barrels.SetAnimationPhase("stvoli_rotates", angleRoot );
		}
		else if (barrels && angleRoot == 0 )
		{
			barrels.SetAnimationPhaseNow("stvoli_rotates", 0 );
		}
	};
	
	override void OnVariablesSynchronized()
    {
        super.OnVariablesSynchronized();

        UpdateVisualState();
    };

	override bool CanReleaseAttachment( EntityAI attachment )
	{
		if( attachment && attachment.GetInventory() && GetInventory() )
		{
			return !(attachment.IsKindOf("SE_Min_Barrels"));
		}
		return super.CanReleaseAttachment( attachment );
	};
};

class MWP1_minigun_1 : mwp1_minigun_1_Base {};
class SE_Min_Barrels extends DummyItem {};