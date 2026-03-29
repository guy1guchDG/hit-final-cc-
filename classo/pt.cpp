#include <iostream>
using namespace std;
class Transportation{
    public:
        virtual double fare() = 0;
};

class Taxi: public Transportation{
    private:
        double distance;
    public:

        void setDistance(double dis){
            this->distance = dis;
        }

        double fare(){
            double summ = 0;
            summ = 35 + (this->distance)*2;
            return summ;
        }
};

class BmtaBus :public Transportation{
    private:
        double price = 0;
    public:

        double fare(){
            this->price += 6.50;
            return price;
        } 
};

class BTS:public Transportation{
    private:
        int station;
    public:
        void setStation(int s){
            this->station = s;
        }
        double fare(){
            double summ = 15 + (this->station * 5);
            return summ;
        } 
};
class Passenger{
    private:
        double total = 0;
    public:
        Passenger(double t = 0):total(t){}

        void addTransportation(Transportation &tran){
            this->total += tran.fare();
        }

        double getTotalFare(){
            return this->total;
        }
};
int main(){
     Passenger passenger;
     while (1)
     {
        char transportType;
        cin >> transportType;
         if (transportType == 'A') {
            Taxi *taxi = new Taxi();
            double distance;
            cin >> distance;   
            taxi->setDistance(distance);
            passenger.addTransportation(*taxi);
     }
      else if (transportType == 'B') {
            BmtaBus *bus = new BmtaBus();
            passenger.addTransportation(*bus);
        } else if (transportType == 'C') {
            BTS *bts = new BTS();
            int station;
            cin >> station;
            bts->setStation(station);
            passenger.addTransportation(*bts);

        } else {
            break;
        }
    }
    cout << "Total Fare: " << passenger.getTotalFare() << endl;
}
     