#include "Skill.h"
#include <vector>
class PartyMember {
private:
    int currentHp;
    int maxHp;
    int currentMp;
    int maxMp;
    int attack;
    int defense;
    int magicAttack;
    int magicDefense;
    int agility;
public:
    std::vector<Skill> skills;
    int GetCurrentHp();
    int GetMaxHp();
    int GetCurrentMp();
    int GetMaxMp();
    int GetAttack();
    int GetDefense();
    int GetMagicAttack();
    int GetMagicDefense();
    int GetAgility();
    void SetCurrentHp();
    void SetMaxHp();
    void SetCurrentMp();
    void SetMaxMp();
    void SetAttack();
    void SetDefense();
    void SetMagicAttack();
    void SetMagicDefense();
    void SetAgility();
    void GainSkill(); //should check table for change and add new skill
    void LevelUp(); //should check table for change and apply to stats
    void Die();
};
