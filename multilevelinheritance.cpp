#include<iostream>
using namespace std;
class animal{
    public:
    void eat(){
        cout<<"animal is eating"<<endl;
    }
};
class mammels:public animal{
    public:
    void walk(){
        cout<<"mammels is walking"<<endl;
    }
};
class dog:public mammels{
    public:
    void bark(){
        cout<<"dogs are barking"<<endl;
    }
};
int main(){
    dog d1;
    d1.eat();
    d1.walk();
    d1.bark();
    return 0;
}