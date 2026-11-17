/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
sort
stable_sort
partial_sort
partial_sort_copy
sort_heap
vecto
array
set
multiset
map
unordered_map
###End banned keyword*/

//###INSERT CODE HERE -
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    bool* co = new bool[n + 1]();

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (x <= n)
            co[x] = true;
    }

    int mex = 0;
    while (mex <= n && co[mex])
        ++mex;

    cout << mex;

    delete[] co;
    return 0;
}