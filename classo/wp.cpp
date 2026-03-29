#include <iostream>
#include <vector>
using namespace std;
class  Material{
    private:
        string name;
        int quality;
        vector<string> compatibleTypes;
    public:
        Material(string name,int quality);
        string getName();
        int getQuality();
        void addcompatibleTypes(string type);
        bool isCompatibleWith(string weaponType);
        int getUpgradeValue();

};


Material::Material(string name,int quality):name(name),quality(quality){}

string Material::getName(){
    return name;
}
int Material::getQuality(){
    if(quality <= 1){
           return 1;
    }
    else if(quality >= 5){
        return 5;
    }   
    else{
        return quality;
    }
    
}

void Material::addcompatibleTypes(string type){
    compatibleTypes.push_back(type);
}

bool Material::isCompatibleWith(string weaponType){
    for(int i = 0; i < compatibleTypes.size();i++){
        if(compatibleTypes.at(i) == weaponType){
            return true;
        }
    }
    return false;
    
}

int Material::getUpgradeValue(){
    return 5*getQuality();
}

class Weapon{
    private:
        int durability;
        int damage;
        string weaponType;
    public:
     Weapon(int durability, int damage, string weaponType);
    int getDurability();
    int getDamage();
    string getWeaponType();
    int attack();
    bool upgrade(Material material);
    void repair();
    void showStatus();
};

Weapon::Weapon(int durability, int damage, string weaponType):durability(durability),damage(damage),weaponType(weaponType){
    if( durability < 0) {
        this->durability = 0;
    }
    if(durability > 100){
         this->durability = 100;
    }

    if(damage < 0){
        this->damage = 0;
    }
}

int Weapon::getDurability(){
    return durability;
}
int Weapon::getDamage(){
    return damage;
    }
string Weapon::getWeaponType(){
    return weaponType;
}

int Weapon::attack(){
    if(getDurability() <=0) return 0;
        durability -= 2;
    if(durability  < 0) durability = 0;
    return getDamage();
}

bool Weapon::upgrade(Material material){
    if(material.isCompatibleWith(weaponType) == true){
        damage += material.getUpgradeValue();
        return true;
    }
    return false;
}
void Weapon::repair(){
    this->durability = 100;
}

void Weapon::showStatus(){
    cout << getDurability() << " " << getDamage() << " " << getWeaponType();
}

class Sword : public Weapon {
private:
    double criticalMultiplier;

public:
    Sword(int durability, int damage, double criticalMultiplier);
    double getCriticalMultiplier();
    void setCriticalMultiplier(double multiplier);
    int attack();
    void showStatus();
};

Sword::Sword(int durability, int damage, double criticalMultiplier) 
    :Weapon(durability,damage,"Sword"),criticalMultiplier(criticalMultiplier){
        if(criticalMultiplier < 1.0) this->criticalMultiplier = 1.0;
    }
double Sword::getCriticalMultiplier(){
    return criticalMultiplier;
}

void Sword::setCriticalMultiplier(double multiplier){
    if(multiplier < 1.0){
    criticalMultiplier = 1.0;
    }
    else{
        criticalMultiplier = multiplier;
    }
}

 int Sword::attack(){
     int d = Weapon::attack();
     return d * criticalMultiplier;
 }
void Sword::showStatus(){
    Weapon::showStatus();
    cout << " " << getCriticalMultiplier();
}

int main(){
    string name;
    int quality;
    cin >> name >> quality;
    Material o(name,quality);
    cout << o.getName() << " " <<o.getUpgradeValue() << endl;
    cout << "------------------------------------------------\n";
    int durability;
    int damage;
    string weapon;
    cin >> durability >> damage >> weapon;
    Weapon x(durability,damage,weapon);
    x.showStatus();

    return 0;
}