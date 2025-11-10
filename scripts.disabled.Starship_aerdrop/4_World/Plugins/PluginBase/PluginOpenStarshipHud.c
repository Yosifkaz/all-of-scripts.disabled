class PluginOpenStarshipHud extends PluginBase
{
	ref StarshipHud m_StarshipHud;	
	
	bool IsOpen()
	{
		return m_StarshipHud && m_StarshipHud.m_active;
	}
	
	void Open()
	{
		   if (IsOpen())
		   {
		   	Close();
		   }
		   
		   if (GetGame().GetUIManager().GetMenu() != NULL)
		   {
		   	return;
		   }
		   
		   m_StarshipHud = new StarshipHud;
		   m_StarshipHud.Init();
		   GetGame().GetUIManager().ShowScriptedMenu( m_StarshipHud, NULL );
	}
	

	void Close()
	{
		if (m_StarshipHud)
		{
			m_StarshipHud.m_active = false;
		}
	}
};
