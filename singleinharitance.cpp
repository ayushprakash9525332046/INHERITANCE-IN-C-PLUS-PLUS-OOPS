#include<iostream>
using namespace std;
class amount{
    public:
    float x=2000.20;
    void salary(){
        cout<<"salary = "<<x<<"\n";
    }
};
class percentage:public amount{
      public:
      float y=99.9;
      void marks(){
        cout<<"percentage = "<<y<<endl;
      }
};
int main(){
    percentage p1;
    p1.salary();
    p1.marks();
    return 0;
}