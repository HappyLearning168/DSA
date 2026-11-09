/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/

//###INSERT CODE HERE -
#include <iostream>
using namespace std;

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

void RemoveTail(LIST& L) {
    if (L.pHead == nullptr) {
        return;
    }

    if (L.pHead == L.pTail) {
        delete L.pHead;
        L.pHead = nullptr;
        L.pTail = nullptr;
        return;
    }

    NODE* p = L.pHead;
    while (p->pNext != L.pTail) {
        p = p->pNext;
    }

    delete L.pTail;
    L.pTail = p;
    L.pTail->pNext = nullptr;
}

void PrintList(const LIST& L) {
    if (L.pHead == nullptr) {
        cout << "Empty List.";
        return;
    }

    NODE* p = L.pHead;
    bool first = true;
    while (p != nullptr) {
        if (!first) {
            cout << ' ';
        }
        cout << p->info;
        first = false;
        p = p->pNext;
    }
}

int main() {
    LIST L;
	CreateEmptyList(L);

	CreateList(L);
	RemoveTail(L);
    PrintList(L);

    return 0;
}
