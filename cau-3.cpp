/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
sort
vector
###End banned keyword*/

#include <iostream>
#define MAXN 30000

void NhapMang(int A[], int &N) {
    std::cin >> N;
    for (int i = 0; i < N; i++)
        std::cin >> A[i];
}

//###INSERT CODE HERE -
void SapXepChen_Decending(int A[], int N) {
    for (int i = 1; i < N; ++i) {
        int value = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] < value) {
            A[j + 1] = A[j];
            --j;
        }

        A[j + 1] = value;
    }
}

void XuatMang(int A[], const int &N) {
    std::cout << N << std::endl;
    for (int i = 0; i < N; i++)
        std::cout << A[i] << " ";
}

int main() {
    int a[MAXN], n;

    NhapMang(a, n);

    SapXepChen_Decending(a, n);

    XuatMang(a, n);

    return 0;
}
