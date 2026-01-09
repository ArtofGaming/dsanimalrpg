#pragma once
#include "BattleManager.h"
class ETBManager : BattleManager{
public:
    int currentPartyEnergy;
    int startingPartyEnergy;
    int maxEnergy;
    int currentEnemyEnergy;
    int startingEnemyEnergy;
    std::vector<Skill> enemySkills;
    int whoseTurn;
    bool b_enemyPartyDead;
    bool b_partyDead;
    bool b_partyEnergySpent;
    bool b_enemyEnergySpent;
    void SwitchTurn();
    void PartyTurn();
    void EnemyTurn();
    void ChooseMove();
    void SelectActionFree();
};