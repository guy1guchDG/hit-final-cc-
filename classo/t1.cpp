#include <iostream>
#include <cstdlib>
#include <sstream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;
class Time{
    private:
        int hour, minute, second;
    public:
        Time(int hour, int minute, int second):hour(hour),minute(minute),second(second){}
        Time(int duration){
            duration %= 24*3600;

            if(duration < 0){
                duration += 24*3600;
            }

            hour = duration / 3600;
            minute = (duration %3600) /60;
            second = duration % 60;   

        }

        int getDuration(){
            return (hour * 3600) + (minute*60) +second;
        }

        Time add(Time other){
            int x = this->getDuration() + other.getDuration();
            return Time(x);
        }



        int getHour(){
            return hour;
        }

         int getMinute(){
            return minute;
        }

         int getSecond(){
            return second;
        }
        int subtract(Time other){
            int x = this->getDuration() - other.getDuration();
            if (x < 0){
                x+= 24*3600;
            }
            return x;
        }

        int equals(Time other){
            if(this->getDuration() == other.getDuration()){
                return 1;
            }
            else{
                return 0;
            }
        }

        string toString(){
            string str1 = (hour < 10 ? "0":"") + to_string(hour);
            string str2 = (minute < 10 ? "0":"") + to_string(minute);
            string str3 = (second < 10 ? "0":"") + to_string(second);
            return str1 +":"+str2+":"+str3;
        }

};

int main(){
    int hour, minute, second;
    int hours, minutes, seconds;
    cin >> hour >> minute >> second;
    Time t(hour,minute,second);

    cin >> hours >> minutes >> seconds;
    Time t2(hours,minutes,seconds);

    cout << "( a ) ->" <<t.toString() << endl;
    cout << "( b ) ->" <<t2.toString() << endl;
    cout << "(a) - (b) => " << t.subtract(t2) << " sec." << endl;
    cout << "(b) - (a) => " << t2.subtract(t) << " sec." << endl;

    return 0;
}