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

void CreateList(LIST& L, int n) {
    for (int i = 0; i < n; ++i) {
        int value;
        cin >> value;
        AddTail(L, CreateNode(value));
    }
}

NODE* SeparateHead(LIST& L) {
    if (L.pHead == nullptr) {
        return nullptr;
    }

    NODE* separated = L.pHead;
    L.pHead = L.pHead->pNext;
    separated->pNext = nullptr;

    if (L.pHead == nullptr) {
        L.pTail = nullptr;
    }

    return separated;
}

void PrintNode(const NODE* p) {
    if (p == nullptr) {
        cout << "Empty List.";
    } else {
        cout << p->info;
    }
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
    int n;
    cin >> n;

    LIST L;
    CreateEmptyList(L);
    CreateList(L, n);

    NODE* separated = SeparateHead(L);
    PrintNode(separated);
    cout << '\n';
    PrintList(L);

    delete separated;
    while (L.pHead != nullptr) {
        NODE* p = L.pHead;
        L.pHead = L.pHead->pNext;
        delete p;
    }
    L.pTail = nullptr;

    return 0;
}