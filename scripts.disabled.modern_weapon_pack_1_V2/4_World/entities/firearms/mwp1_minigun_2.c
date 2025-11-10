class mwp1_minigun_2_Base : RifleBoltFree_Base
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
		if ( !FindAttachmentBySlotName("MiniganBarrels2"))
		{
			GetInventory().CreateAttachment("SE_Min_Barrels2");
		}
		ForceSyncSelectionState();
	}

	override void EEFired(int muzzleType, int mode, string ammoType)
    {
		super.EEFired(muzzleType, mode, ammoType);
		angleRoot = ++angleRoot % 5;
		UpdateVisualState();
    };
	
	protected void UpdateVisualState ()
	{
		//SE_Min_Barrels barrels = FindAttachmentBySlotName("MiniganBarrels")
		SE_Min_Barrels2 barrels = SE_Min_Barrels2.Cast(this.GetAttachmentByType(SE_Min_Barrels2));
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
			return !(attachment.IsKindOf("SE_Min_Barrels2"));
		}
		return super.CanReleaseAttachment( attachment );
	};
};

class MWP1_minigun_2 : mwp1_minigun_2_Base {};
class SE_Min_Barrels2 extends DummyItem {};