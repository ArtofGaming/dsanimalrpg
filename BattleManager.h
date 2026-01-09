#pragma once
#include <NEMain.h>
#include <vector>
#include "PartyMember.h"
#include "Enemy.h"
#include "Skill.h"
class BattleManager{
protected:
    bool b_battleOver;
    std::vector<PartyMember> party;
    std::vector<Enemy> enemyParty;
    void StartBattleSequence();
    void LoseSequence();
    void WinSequence();
    void SelectAction();
    void SelectActionFree();
    void ChooseMove();
};