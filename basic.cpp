#include <iostream>
#include <cmath>
using namespace std;

class retangle{
private:
    double widht, height;

public:
    retangle(double widht,double height){
        this->widht = widht;
        this->height = height;
    }

    double getWidth(){
        return widht;
    }

    void setWidth(double w){
        this->widht = w;
    }

    double getHeight(){
        return height;
    }

    void setHeight(double h){
        this->height = h;
    }

    double Area(){
        return getHeight() * getWidth();
    }

    string ss(){
        string x = "(" + to_string(getHeight()) + " x " + to_string(getWidth()) + ")" + " = ";
        return x;
    }
};

int main(){
    retangle re(5,4);

    string name;
    cin >> name;

    cout << "Hello world " << name << endl;
    cout << re.ss() << re.Area() << endl;
  
    return 0;
}