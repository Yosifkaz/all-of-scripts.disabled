modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
	super.RegisterActions(actions);
	actions.Insert(Action_Sci_Fi_open_close);
	actions.Insert(ActionDismantFurniture);
	}
};

