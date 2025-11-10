// modded class ItemBase
// {
	// bool IsFacingPlayer( PlayerBase player)
	// {
		// vector fence_pos = GetPosition();
		// vector player_pos = player.GetPosition();
		// vector ref_dir = GetDirection();
		
		// vector fence_player_dir = player.GetDirection();
		// fence_player_dir.Normalize();
		// fence_player_dir[1] = 0; 	
		
		// ref_dir.Normalize();
		// ref_dir[1] = 0;			
		
		// if ( ref_dir.Length() != 0 )
		// {
			// float angle = Math.Acos( fence_player_dir * ref_dir );
			
			// if ( angle >= 1.3 )
			// {
				// return true;
			// }
		// }
		
		// return false;
	// }
	
	// vector Get_ItemPlacingPos()
	// {
		// if(ConfigIsExisting("itemPlacingPos"))
			// return ConfigGetVector("itemPlacingPos");		
		// return "0 0 0";
	// }

	// vector Get_ItemPlacingOrientation()
	// {
		// if(ConfigIsExisting("itemPlacingOri"))
			// return ConfigGetVector("itemPlacingOri");		
		// return "0 0 0";
	// }
// };