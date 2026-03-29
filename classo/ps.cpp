    #include <iostream>
    #include <cmath>
    #include <cstdlib>
    using namespace std;

    class Shape3D{
        public:
            virtual double volumn() = 0;
            virtual double surfaceArea() = 0;
    };

    class RightRectangularPyramid : public Shape3D{
        private:
            double width ,length ,height;
        public:
            RightRectangularPyramid(double width = 0,double length = 0,double height = 0)
                : width(width),length(length),height(height){}

            double getWidth(){
                return width;
            }

            double getlength(){
                return length;
            }

            double getHeight(){
                return height;
            }

            double volumn(){
                return (1.0/3) * getWidth() * getlength() * getHeight();
            }

            double surfaceArea(){
            return (getlength() * getWidth()) + getlength() * sqrt(pow(getWidth() / 2,2) + pow(getHeight(),2))
                +getWidth() * sqrt(pow(getlength() / 2,2) + pow(getHeight(),2));
            }
    };

    class Sphere : public Shape3D{
        private:
            double radius;
        public:
            Sphere(double radius = 0): radius(radius){}

            double getRadius(){
                return radius;
            }

            double volumn(){
                return (4.0/3) *M_PI * pow(getRadius(),3);
            }

            double surfaceArea(){
                return 4.0 * M_PI * pow(getRadius(),2);
            }

    };
    int main()
    {
        int tc;
        cin >> tc;
        if (tc == 1) {
            Shape3D **shapes = new Shape3D*[3];
            shapes[0] = new RightRectangularPyramid(1, 5.2, 7);
            shapes[1] = new Sphere(10.6);
            shapes[2] = new RightRectangularPyramid(3, 3.5, 4.13);
            for (int i = 0; i < 3; i++) {
                cout << "Volumn: " << (*shapes)->volumn() << endl;
                cout << "Surface Area: " << (*shapes)->surfaceArea() << endl;
                cout << "--------------------\n";
                *shapes++;
            }
        } else if (tc == 2) {
            RightRectangularPyramid rectangle;
            Sphere sphere;
            cout << rectangle.volumn() << endl;
            cout << rectangle.surfaceArea() << endl;
            cout << sphere.volumn() << endl;
            cout << sphere.surfaceArea() << endl;
        } else if (tc == 3) {
            RightRectangularPyramid rectangle(171.5, 45.33, 31.02);
            cout << rectangle.volumn() << endl;
            cout << rectangle.surfaceArea() << endl;
        } else if (tc == 4) {
            Sphere sphere(34.25);
            cout << sphere.volumn() << endl;
            cout << sphere.surfaceArea() << endl;
        } else if (tc == 5) {
            RightRectangularPyramid rectangle(171.5, 45.33, 31.02);
            Sphere sphere(34.25);
            Shape3D *shape = &rectangle;
            cout << shape->volumn() << " " << shape->surfaceArea() << endl;
            shape = &sphere;
            cout << shape->volumn() << " " << shape->surfaceArea() << endl;
        } else if(tc == 6) {
        }

    }