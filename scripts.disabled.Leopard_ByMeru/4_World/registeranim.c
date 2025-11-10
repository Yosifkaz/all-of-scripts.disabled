modded class ModItemRegisterCallbacks
{   
    override void RegisterHeavy( DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior )
    {
        super.RegisterHeavy( pType, pBehavior )
        pType.AddItemInHandsProfileIK("Leopard_Pelt", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/gear/banana.anm");
    }
};