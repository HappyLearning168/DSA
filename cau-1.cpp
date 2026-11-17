#include <iostream>
#include <string>

using namespace std;

string findFirstAbsent(int n) {
    string name, firstAbsent;
    char status;

    for (int i = 0; i < n; ++i) {
        cin >> name >> status;

        if (firstAbsent.empty() && status == 'A') {
            firstAbsent = name;
        }
    }

    return firstAbsent;
}

void printResult(const string& firstAbsent) {
    cout << (firstAbsent.empty() ? "All Present" : firstAbsent) << '\n';
}

int main() {
    int n;
    cin >> n;

    printResult(findFirstAbsent(n));

    return 0;
}