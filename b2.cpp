#include <iostream>
using namespace std;
class Character{
    private:
        int level;
        float hp;
        float attackPower;
    public:
        Character(int level,float hp,float attackPower)
            :level(level),hp(hp), attackPower(attackPower){}
        int getLevel(){
            return level;
        }
        float getHp(){
            return hp;
        }

        float getAttackPower(){
            return attackPower;
        }

        void setLevel(int level){
            this->level = level;
        }
        void setHp(float hp){
            this->hp = hp;
        }
        void setattackPower(float attackPower){
            this->attackPower = attackPower;
        }

        virtual float attack() = 0;

        virtual float specialSkill() = 0;
            

       virtual void showStatus(){
            cout << "Level: " << level << endl;;
            cout << "HP: " << hp << endl;
            cout << "attackPower: " << attackPower << endl;
        }
};

class Warrior : public Character{
    private:
        float rage;
    public:
    Warrior(int level,float hp,float attackPower,float rage)
        :Character(level,hp,attackPower),rage(rage){}

         float attack(){
            cout << endl;
            cout << "Warrior Attack" << endl;
            rage += 10;
            return getAttackPower() + rage;
        }

        float specialSkill(){
            
            cout << "Warrior special Attack ";
            float totalD = getAttackPower() + rage;
            rage = 0;
            return totalD;
        }

        void showStatus(){
            Character::showStatus();
            cout << "rage: " << rage << endl;
            cout << "speciaskill: " << attack() << endl;
        }
};
// class Mage: public Character{
//     private:
//         int rage;
//     public:

// };
int main(){
    int x = 0;
    Warrior newbie1(1,100,20,5);
    newbie1.showStatus();
    return 0;
}
