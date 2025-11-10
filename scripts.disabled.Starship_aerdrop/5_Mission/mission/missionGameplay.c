modded class MissionGameplay
{	
	override void OnKeyRelease(int key)
	{
		super.OnKeyRelease(key);
		
		PluginOpenStarshipHud m_PluginOpenStarshipHud;
		if ( key == KeyCode.KC_ESCAPE )
		{	
			Class.CastTo(m_PluginOpenStarshipHud, GetPlugin(PluginOpenStarshipHud));
			if (m_PluginOpenStarshipHud && m_PluginOpenStarshipHud.IsOpen())
			{
				m_PluginOpenStarshipHud.Close();
			}
		}
	}
}