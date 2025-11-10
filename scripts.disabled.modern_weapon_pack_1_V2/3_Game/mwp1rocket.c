modded class DayZGame
{
	override void FirearmEffects( Object source, Object directHit, int componentIndex, string surface, vector pos, vector surfNormal, vector exitPos, vector inSpeed, vector outSpeed, bool isWater, bool deflected, string ammoType ) 
	{
		super.FirearmEffects( source, directHit, componentIndex, surface, pos, surfNormal, exitPos, inSpeed, outSpeed, isWater, deflected, ammoType );
	
	if ( GetGame().IsClient() || !GetGame().IsMultiplayer() ){}

		switch ( ammoType )
		{
			case "Bullet_RocketMWP1":
			{
				GetGame().CreateObject( "mwp1_explosion", pos ); break;
			}
            case "Bullet_RocketMWP1_2":
			{
				GetGame().CreateObject( "mwp1_explosion2", pos ); break;
			}			
		}
	}
};