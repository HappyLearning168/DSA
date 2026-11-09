/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/

#include <iostream>
using namespace std;

//###INSERT CODE HERE -
struct NODE {
    int info;
    NODE* pNext;
};

struct LIST {
    NODE* pHead;
    NODE* pTail;
};

NODE* CreateNode(int value) {
    NODE* p = new NODE;
    p->info = value;
    p->pNext = nullptr;
    return p;
}

void CreateEmptyList(LIST& L) {
    L.pHead = nullptr;
    L.pTail = nullptr;
}

void AddTail(LIST& L, NODE* p) {
    if (L.pHead == nullptr) {
        L.pHead = p;
        L.pTail = p;
    } else {
        L.pTail->pNext = p;
        L.pTail = p;
    }
}

void CreateList(LIST& L) {
    int x;
    while (cin >> x && x != -1) {
        AddTail(L, CreateNode(x));
    }
}

int count_even(NODE* p) {
    int count = 0;
    while (p != nullptr) {
        if (p->info % 2 == 0) {
            ++count;
        }
        p = p->pNext;
    }
    return count;
}

int main() {
    LIST L;
	CreateEmptyList(L);

	CreateList(L);
    cout << count_even(L.pHead);

    return 0;
}
