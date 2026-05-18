#include <iostream>
using namespace std;

class AbstraksiKlas
{
private:
    string x, y,;
public:
    // method untuk mengisi nilai
    // private member
    void setXY(string a, string b)
    {
        x = a;
        y = b;
    }
    //menampilkan nilai
    
};

int main()
{
    AbstraksiKlas ak;
    ak.setXY("Yogyakarta", "Kampus");
    ak.display();

    return 0;
}