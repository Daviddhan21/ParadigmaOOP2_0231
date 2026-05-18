#include <iostream>
using namespace std;

class seseorang {
public:
virtual void pesan() = 0;
// virtual void pesan() = 0; adalah fungsi virtual murni (pure virtual function) yang harus diimplementasikan oleh kelas turunan.
// cout<<"Pesan dari seseorang" << endl; // Ini adalah implementasi default yang tidak akan pernah dipanggil karena fungsi ini adalah virtual murni.
//}
};

class joko : public seseorang {
public:
void pesan() {
cout<<"Pesan dari joko" << endl;
}
};

class lia : public seseorang {
public:
void pesan() {
cout<<"Pesan dari lia" << endl;
}
};

int main() {
    seseorang* obyek;
    joko a;
    lia b;

    obyek = &a;
    obyek->pesan();
    obyek = &b;
    obyek->pesan();
    // a.seseorang::pesan();
    // b.seseorang::pesan();
    return 0;
}