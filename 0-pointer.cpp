
#include <iostream>
using namespace std;

int main() {
    int x = 10;

    // Khởi tạo con trỏ p trỏ đến x
    int* p= &x;
    //p= &x;

    cout << "===== BAN DAU =====" << endl;

    cout << "Gia tri x       = " << x << endl;
    cout << "Dia chi cua x   = " << &x << endl;
    cout << "Gia tri p       = " << p << "= dia chi cua x" << endl;
    cout << "Gia tri *p      = " << *p <<"= gia tri cua x" << endl;
    cout << "Dia chi cua p   = " << &p << endl;

    // Thay doi gia tri thong qua con tro
    *p = 20;

    cout << "\n===== SAU KHI *p = 20 =====" << endl;

    cout << "Gia tri x       = " << x << endl;
    cout << "Gia tri p       = " << p << endl;
    cout << "Gia tri *p      = " << *p << endl;

    // Thay doi dia chi con tro
    int y = 50;
    p = &y;

    cout << "\n===== SAU KHI p = &y =====" << endl;

    cout << "Gia tri x       = " << x << endl;
    cout << "Gia tri y       = " << y << endl;
    cout << "Dia chi cua y   = " << &y << endl;
    cout << "Dia chi cua p   = " << &p << endl;
    cout << "Gia tri p       = " << p << endl;
    cout << "Gia tri *p      = " << *p << endl;

    return 0;
}
