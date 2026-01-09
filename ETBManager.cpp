#include "ETBManager.h"

void ETBManager::SwitchTurn()
{
    int currentActorsEnergy;
    if (whoseTurn == 0 && b_partyEnergySpent)
    {
        whoseTurn = 1;
        currentActorsEnergy = startingPartyEnergy;
    }
    else if (whoseTurn == 1 && b_enemyEnergySpent)
    {
        whoseTurn = 0;
        currentEnemyEnergy = startingEnemyEnergy;
    }
}

void ETBManager::PartyTurn()
{
    SelectActionFree();
}

void ETBManager::EnemyTurn()
{
    if(enemySkills.empty()) 
    {
        for(Enemy enemy : enemyParty)
        {
            enemySkills.insert(enemySkills.begin(),enemy.skills.begin(),enemy.skills.end());
        }

    }

    while(currentEnemyEnergy > 0)
    {
        ChooseMove();
    }
    
}
void ETBManager::ChooseMove()
{
    
}
void ETBManager::SelectActionFree()
{
    ShowMenu();
}
