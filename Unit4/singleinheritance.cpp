
#include <iostream>
#include <string>
using namespace std;

class Person {
    private:
    int age;
    string name;

    public:
    void get() {
        cin >> name;
        cin >> age;
    }

    void show() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
    private:
    int rollno;
    string clgname;

    public:
    void get() {
        Person::get();

        cin >> rollno;
        cin >> clgname;
    }

    void show() {
        Person::show();

        cout << "RollNO.: " << rollno << endl;
        cout << "College Name: " << clgname << endl;
    }
};

int main() {
    Student p1;

    p1.get();
    p1.show();

    return 0;
}
