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

NODE* CreateNode(int x) {
	NODE* p;
	p = new NODE;
	//if (p == NULL)
    //		exit(1);

	p->info = x;
	p->pNext = NULL;
	return p;
}
void AddTail(LIST &L, NODE* p) {
	if (L.pHead == NULL) {
		L.pHead = p;
		L.pTail = L.pHead;
	}
	else {
		L.pTail->pNext = p;
		L.pTail=p;
    }
}

void CreateEmptyList(LIST &L) {
	L.pHead = NULL;
	L.pTail = NULL;
}
void CreateList(LIST &L) {
	NODE* p;
	int x, n;
    cin >> n; // Số lượng phần tử của danh sách
	while (n-->0) {
		cin >> x;
		p = CreateNode(x);
		AddTail(L, p);
	}
}

//###INSERT CODE HERE -
void AddNode(NODE*& head, NODE*& tail, NODE* p) {
    if (head == NULL) {
        head = tail = p;
    } else {
        tail->pNext = p;
        tail = p;
    }
}

void AddList(NODE*& head, NODE*& tail, NODE* h, NODE* t) {
    if (h == NULL)
        return;

    if (head == NULL) {
        head = h;
        tail = t;
    } else {
        tail->pNext = h;
        tail = t;
    }
}

void QuickSort(NODE*& head, NODE*& tail) {
    if (head == NULL || head == tail)
        return;

    NODE* slow = head;
    NODE* fast = head;

    while (fast != NULL && fast->pNext != NULL) {
        slow = slow->pNext;
        fast = fast->pNext->pNext;
    }

    int pivot = slow->info;

    NODE *lessHead = NULL, *lessTail = NULL;
    NODE *equalHead = NULL, *equalTail = NULL;
    NODE *greaterHead = NULL, *greaterTail = NULL;

    NODE* p = head;

    while (p != NULL) {
        NODE* next = p->pNext;
        p->pNext = NULL;

        if (p->info < pivot)
            AddNode(lessHead, lessTail, p);
        else if (p->info == pivot)
            AddNode(equalHead, equalTail, p);
        else
            AddNode(greaterHead, greaterTail, p);

        p = next;
    }

    QuickSort(lessHead, lessTail);
    QuickSort(greaterHead, greaterTail);

    head = NULL;
    tail = NULL;

    AddList(head, tail, lessHead, lessTail);
    AddList(head, tail, equalHead, equalTail);
    AddList(head, tail, greaterHead, greaterTail);
}

void quicksort_ascending(LIST& L) {
    QuickSort(L.pHead, L.pTail);
}

int length(NODE *p){
    int i=0;
    while (p) {
        i++;
        p = p->pNext;
    }
    return i;
}

void PrintList(NODE* p) {
	if (p == NULL)
		cout << "Empty List.";
	else {
        // cout << boolalpha << is_ascending(p) << endl;
        cout << length(p) << endl;
		while (p) {
			cout << p->info << " ";
			p = p->pNext;
		}
	}
}



int main() {
    LIST L;
	CreateEmptyList(L);

	CreateList(L);
    quicksort_ascending(L);
    PrintList(L.pHead);

    return 0;
}
