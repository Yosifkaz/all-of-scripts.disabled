modded class ActionConstructor 
{
    override void RegisterActions(TTypenameArray actions)
    {
        super.RegisterActions(actions);
        actions.Insert(ActionOpenCloseCapsula);
		actions.Insert(ActionDisassembleBeacon);
		actions.Insert(ActionSummonCapsula);
		actions.Insert(ActionOpenCloseCapsulaS);
		actions.Insert(ActionDisassembleBeaconRobots);
		actions.Insert(ActionSummonRobots);
		actions.Insert(ActionStarshipBoom);
	}
};