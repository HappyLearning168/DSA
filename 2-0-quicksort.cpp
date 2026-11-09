#include <iostream>
using namespace std;

void quick_sort_ascending(int *a, int left, int right, int &cnt) {
      

    // 1. Điều kiện dừng
    if (left >= right) return;

    // 2. Chọn Pivot
    int pivot = a[(left + right) / 2];

    // 3. Khởi tạo hai con trỏ
    int i = left, j = right;
cnt++;
    cout << "Call " << cnt << ": quick_sort_ascending(a, " << left << ", " << right << ")" << endl;  
    // 4. Phân chia mảng
    while (i <= j) {

        while (a[i] < pivot) i++;

        while (a[j] > pivot) j--;

        if (i <= j) {
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }

    // 5. Đệ quy hai phần
    quick_sort_ascending(a, left, j, cnt);
    quick_sort_ascending(a, i, right, cnt);
}

int main() {
    int a[] = {7,12,9,7,31,7,2,7};
    int n = sizeof(a) / sizeof(a[0]);
    int cnt = 0;

    quick_sort_ascending(a, 0, n - 1, cnt);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
