#include <iostream>
using namespace std;

class baseClass
{
public:
    virtual void perkenalan()
    {
        cout << "Hallo saya function dari base Class";
    }
};

class baseClass1 {
    public:
    virtual void perkenalan()
    {
        cout << "Hallo saya function dari base Class";
    }
};

class derivedclass : public baseClass1
{
public:
    
};

int main() {
    derivedclass a;
    a.perkenalan();

    return 0;
}

