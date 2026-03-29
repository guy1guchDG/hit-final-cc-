#include <iostream>
#include <string>
using namespace std;
class Hero{
    private:
        string name;
        int level;
    public:
        Hero(string n,int lev):name(n),level(lev){}

        string getName(){
            return name;
        }

        int getLevel(){
            return level;
        }
};
int main(){
    string name;
    int level;
    cin >> name >> level;
    Hero a(name,level);
    cout << a.getName() << " " << a.getLevel() << endl;
    return 0;
}