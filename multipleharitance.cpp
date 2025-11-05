#include<iostream>
using namespace std;
class  animal{
     public:
     void eat(){
        cout<<"the animal is eating"<<endl;
     }
};
class mammals{
   public:
   void walks(){
      cout<<"the mammals is walking"<<endl;
   }
};
class dog: public animal, public mammals{
    public:
    void barks(){
        cout<<"the dog is barking"<<endl;
    }
};
int main(){
    dog mydog;
    mydog.eat();
    mydog.walks();
    mydog.barks();

    return 0;
   
}