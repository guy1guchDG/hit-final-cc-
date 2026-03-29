        #include <iostream>
       #include <string>
        using namespace std;
        class Book{
            private:
                string name;
                double price;
            public:
                Book(string n,double p) :name(n),price(p){}
                string getName(){
                    return name;
                }
                double getPrice(){
                    return price;
                }
                void setName(string n){
                    if(this->name == ""){
                        name = n;
                    }
                }
                void setPrice(double p){
                    if(this->price < 0){
                        this->price = 0;
                    }
                    else{
                        this->price = p;
                    }
                }
                virtual void discount(double percent){
                    this->price = price*((100 - percent) /100);
                    cout << "discount_price: "<< this->price;
                }
                virtual ~Book() {}
        };
        class E_book : public Book{
                private:
                    double discountion;
                public:
                    E_book(string n,double p) : Book(n,p){
                        this->discountion = p;
                    }
                    void discount(double percent){
                        if(getPrice() - getPrice()*((100 - percent) /100) < 100){
                            this->discountion = getPrice()*((100 - (percent+5)) /100);
                        }
                        else{
                            this->discountion = getPrice()*((100 - percent) /100);
                        }
                    
                    cout << "special discount_price: "<< this->discountion;
                }

        };  
        int main(){ 
            Book b1("banana",100);
            cout << "Name: "<< b1.getName() << endl;
            cout << "Price: "<< b1.getPrice() << endl;
            b1.discount(10);
            cout << endl << "--------------------------------------------------------------" << endl;

            Book *b2 = new E_book("hit the book at duration of final exam",500);
            cout << "Name: "<< b2->getName() << endl;
            cout << "Price: "<< b2->getPrice() << endl;
            b2->discount(10);
            delete b2;
            return 0;
        }