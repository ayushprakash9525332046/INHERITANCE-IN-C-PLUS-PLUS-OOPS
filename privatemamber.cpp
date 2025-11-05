#include <iostream>
using namespace std;
class base
{
private:
    int pvt = 3;

protected:
    int prot = 4;

public:
    int pub = 5;
    int getpvt()
    {
        return pvt;
    }
};
class drived : private base
{
public:
    int getprot()
    {
        return prot;
    }
    int getpub()
    {
        return pub;
    }
};
int main()
{
    drived obj;

    cout << obj.getprot() << endl;
    cout << obj.getpub() << endl;
    return 0;
}