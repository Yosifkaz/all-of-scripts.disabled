modded class PluginManager
{
	override void Init()
	{
		if (GetGame().IsClient())
		{
			RegisterPlugin("PluginOpenStarshipHud", true, false);
		}

		super.Init();
	}
}