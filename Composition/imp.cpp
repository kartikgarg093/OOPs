#include <iostream>
using namespace std;

class Engine {
    public:
    void start() {
        cout << "Engine started" << endl;
    }
};

class vehicle{
    public:
    void horn(){
        cout<<"Beep Beep"<<endl;
    }
};

class Car:public vehicle{     // IS-A (inheritance)
     private:                 // HAS-A (composition)
    Engine eng;

    public:
    void drive() {
        eng.start();
        cout<<"Car is moving"<<endl;
    }
};

int main() {
    Car c;
    c.horn();
    c.drive();  
}