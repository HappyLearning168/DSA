/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
sort
vector
###End banned keyword*/

#include <iostream>
#define MAXN 150000

void NhapMang(int A[], int &N) {
    std::cin >> N;
    for (int i = 0; i < N; i++)
        std::cin >> A[i];
}
void XuatMang(int A[], const int &N) {
    std::cout << N << std::endl;
    for (int i = 0; i < N; i++)
        std::cout << A[i] << " ";
}
void hoanvi(int &x, int &y){
    int temp=x;
    x=y;
    y=temp;
}


//###INSERT CODE HERE -

int main() {
    int a[MAXN], n;

    NhapMang(a, n);

    SapXepNhanh_ascending(a, n);

    XuatMang(a, n);

    return 0;
}
