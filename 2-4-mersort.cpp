/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
define
include
###End banned keyword*/


#include <iostream>
#include <string>
using namespace std;

struct SanPham {
    int ma;
    string ten;
    int gia;
};

bool truoc(const SanPham& a, const SanPham& b) {
    if (a.gia != b.gia)
        return a.gia < b.gia;
    return a.ma < b.ma;
}

void tron(SanPham a[], SanPham temp[], int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right) {
        if (truoc(a[i], a[j]))
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= right)
        temp[k++] = a[j++];

    for (int p = left; p <= right; ++p)
        a[p] = temp[p];
}

void mergeSortImpl(SanPham a[], SanPham temp[], int left, int right) {
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSortImpl(a, temp, left, mid);
    mergeSortImpl(a, temp, mid + 1, right);
    tron(a, temp, left, mid, right);
}

void mergeSort(SanPham a[], int left, int right) {
    SanPham* temp = new SanPham[right - left + 1];

    mergeSortImpl(a, temp, left, right);

    delete[] temp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    SanPham* a = new SanPham[n];
    for (int i = 0; i < n; i++) cin >> a[i].ma >> a[i].ten >> a[i].gia;

    if (n > 0) mergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << ' ' << a[i].ten << ' ' << a[i].gia << '\n';
    }
    return 0;
}
