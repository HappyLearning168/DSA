/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/

#include <iostream>
using namespace std;

// Cấu trúc của một node
struct NODE {
	int info;
	NODE* pNext;
};
// Cấu trúc của một DSLK
struct LIST {
	NODE* pHead;
	NODE* pTail;
};

//###INSERT CODE HERE -
NODE* CreateNode(int x) {
    NODE* p = new NODE;
    p->info = x;
    p->pNext = NULL;
    return p;
}

void CreateEmptyList(LIST& L) {
    L.pHead = NULL;
    L.pTail = NULL;
}

void AddTail(LIST& L, NODE* p) {
    if (L.pHead == NULL) {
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

void Join2(LIST& L, LIST& L1, NODE* pivot, LIST& L2) {
    CreateEmptyList(L);

    if (L1.pHead != NULL) {
        L.pHead = L1.pHead;
        L.pTail = L1.pTail;
    }

    if (pivot != NULL) {
        pivot->pNext = NULL;

        if (L.pHead == NULL) {
            L.pHead = pivot;
        } else {
            L.pTail->pNext = pivot;
        }

        L.pTail = pivot;
    }

    if (L2.pHead != NULL) {
        if (L.pHead == NULL) {
            L.pHead = L2.pHead;
        } else {
            L.pTail->pNext = L2.pHead;
        }

        L.pTail = L2.pTail;
    }

    L1.pHead = NULL;
    L1.pTail = NULL;
    L2.pHead = NULL;
    L2.pTail = NULL;
}

void Join(LIST& L, LIST& L1, NODE* pivot, LIST& L2) {
    Join2(L, L1, pivot, L2);
}

void PrintList(const LIST& L) {
    NODE* p = L.pHead;

    while (p != NULL) {
        cout << p->info;
        if (p->pNext != NULL)
            cout << " ";
        p = p->pNext;
    }
}
int main() {
    LIST L, L1, L2;

	int x;
	NODE *pivot;

	CreateEmptyList(L);
	CreateEmptyList(L1);
	CreateEmptyList(L2);

	CreateList(L1);
	cin >> x;
	pivot=CreateNode(x);
	CreateList(L2);


	Join(L, L1, pivot, L2);
	PrintList(L);

    return 0;
}
