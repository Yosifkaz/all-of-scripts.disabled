class Sci_fi_Case_Base : SmallProtectorCase
{
    override bool CanPutInCargo( EntityAI parent )
    {
        if( !super.CanPutInCargo(parent) ) {return false;}    
        if ( !(parent.IsInherited(SmallProtectorCase)) )
        {
            return true;
        }
        
        return false;
    }
}