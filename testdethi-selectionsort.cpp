#include <iostream>
#include <algorithm>


const int MAXN = 1000;
template <class Object>

void swap(Object &lhs, Object &rhs) {
    Object tmp = lhs;
    lhs = rhs;
    rhs = tmp;
    std::cout<< "swap:"<< lhs;
}

void SelectionSort(int *a, const int &n) {
for (int i = 0; i < n-1; i++) {
int min = i;
for (int j = i + 1; j < n; j++)
if (a[j] < a[min]) min = j;
swap(a[i], a[min]);
}
}

int main() {
    int a[MAXN], n;

    std::cin >> n;
    for (int i = 0; i < n; i++)
        std::cin >> a[i];

    SelectionSort(a, n);

    for (int i = 0; i < n; i++)
        std::cout << a[i] << " - ";

    return 0;
}
