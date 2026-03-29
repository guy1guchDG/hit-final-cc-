#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
typedef struct _point {
    double xPosition;
    double yPosition;
} point;

class  Circle{
    private:
        point center;
        double radius;
    public:
        Circle(point center, double radius):center(center),radius(radius){}

        double area(){
            return M_PI * pow(radius,2);
        }

        double distanceFromCenter(point pt){
            double dx = pt.xPosition - center.xPosition;
            double dy = pt.yPosition - center.yPosition;
            return sqrt(pow(dx,2) + pow(dy,2));
        }

        int contains(point pt){
            if(distanceFromCenter(pt) <= radius){
                return 1;
            }
            else{
                return 0;
            }
        } 
    };
int main(){
    point cen;
    point check;
    double r;
    
    cout << "Center of Circle: ";
    cin >> cen.xPosition >> cen.yPosition;
    cout << "Radius of Circle: ";
    cin >> r;
    cout << "Point to Check: ";
    cin >> check.xPosition >> check.yPosition;
    Circle c(cen,r);
    cout << "Area of Circle is " << c.area() << endl;
    cout << "Distance from Center to Point " << "("<< check.xPosition << ", " << check.yPosition << ")" << " is " 
    << c.distanceFromCenter(check) << endl;

    if(c.contains(check) == 1){
        cout << "This circle contains this point." << endl;
    }
    else{
        cout << "This point is not in this circle." << endl;
    }
    return 0;
} 