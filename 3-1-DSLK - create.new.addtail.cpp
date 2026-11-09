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
    L.pHead = L.pTail = nullptr;
}

void AddTail(LIST& L, NODE* p) {
    if (p == nullptr) {
        return;
    }

    if (L.pHead == nullptr) {
        L.pHead = L.pTail = p;
    } else {
        L.pTail->pNext = p;
        L.pTail = p;
    }
}

void CreateList(LIST& L) {
    int x;
    while (cin >> x && x != -1) {
        NODE*p=CreateNode(x);
        AddTail(L, p);
    }
}

void PrintList(NODE* p) {
    if (p == nullptr) {
        cout << "Empty List.";
        return;
    }

    while (p != nullptr) {   
        cout << p->info << " ";
        p = p->pNext;
    }
}
 

int main() {
    LIST L;
	CreateEmptyList(L);

	CreateList(L);
    PrintList(L.pHead);

    return 0;
}
