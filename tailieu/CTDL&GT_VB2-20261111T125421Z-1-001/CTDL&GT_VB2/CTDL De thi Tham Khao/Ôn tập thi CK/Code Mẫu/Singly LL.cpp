#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include"iostream"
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
	if (p == NULL)
		exit(1);
	p->info = x;
	p->pNext = NULL;
	return p;
}
void AddHead(LIST &L, NODE* p) {
	if (L.pHead == NULL) {
		L.pHead = p;
		L.pTail = L.pHead;
	}
	else {
		p->pNext = L.pHead;
		L.pHead = p;
	}
}
void AddTail(LIST &L, NODE* p) {
	if (L.pHead == NULL) {
		L.pHead = p;
		L.pTail = L.pHead;
	}
	else {
		L.pTail->pNext = p;
		L.pTail = p;

	}
}
void PrintList(LIST L) {
	NODE* p;

	if (L.pHead == NULL)
		cout << "Empty List.";
	else {
		cout << "\t";
		p = L.pHead;
		while (p) {
			cout << p->info << "  ";
			p = p->pNext;
		}
	}
}
// Hàm trả về NULL: không tìm thấy
// Hàm trả về khác NULL: Tìm thấy
NODE* SearchNode(LIST L, int x) {
	NODE* p = L.pHead;
	while (p != NULL && p->info != x)
		p = p->pNext;
	return p;
}
void AddAfterQ(LIST &L, NODE* p, NODE* Q)
{
	if (Q != NULL) {
		p->pNext = Q->pNext;
		Q->pNext = p;
		if (L.pTail == Q)
			L.pTail = p;
	}
	else
		AddHead(L, p);// thêm q vào đầu list
}
void Add(LIST &L, int y, int x)
{
	NODE *p = CreateNode(y);
	NODE *Q = SearchNode(L, x);
	if (Q != NULL)
		AddAfterQ(L, p, Q);
}
void SearchX(LIST L) {
	int x;
	printf("\nNhap phan tu can tim: "); scanf("%d", &x);
	if (SearchNode(L, x) != NULL)
		printf("\n=>Tim thay phan tu %d", x);
	else
		printf("\n=>Không tim thay phan tu %d", x);
}
void CreateList(LIST &L) {
	NODE* p;
	int x, n;
	/*printf("\nNhap n phan tu: ");
	scanf("%d", &n);*/
	n = 100000;
	for (int i = 0; i < n; i++) {
		x = rand();
		p = CreateNode(x);
		AddHead(L, p);
	}
}
void CreateEmptyList(LIST &L) {
	L.pHead = NULL;
	L.pTail = NULL;
}
void RemoveList(LIST &L) {
	NODE * p;
	while (L.pHead != NULL) {
		p = L.pHead;
		L.pHead = p->pNext;
		delete p;
	}
	L.pTail = NULL;
}
bool RemoveHead(LIST &L, int &x) {
	NODE *p;
	if (L.pHead != NULL) {
		x = L.pHead->info;
		p = L.pHead;
		L.pHead = L.pHead->pNext;
		if (L.pHead == NULL)
			L.pTail = NULL;
		delete p;
		return 1; // Đã xóa phần tử
	}
	return 0; // List rỗng không có phần tử để xóa
}
bool RemoveAfterQ(LIST &l, NODE *Q, int &x) {
	NODE *p;
	if (Q != NULL) {
		p = Q->pNext;			// p là nút cần xoá
		if (p != NULL) {		// q không phải là nút cuối
			if (p == l.pTail)	// nút cần xoá là nút cuối cùng
				l.pTail = Q;	// cập nhật lại pTail
			Q->pNext = p->pNext;
			x = p->info;
			delete p;
		}
		return 1;
	}
	return 0;
}
bool RemoveX(LIST &L, int x) {
	NODE *Q, *p;
	Q = NULL;
	p = L.pHead;
	while (p != NULL && p->info != x) {
		Q = p;
		p = p->pNext;
	}
	if (p == NULL) return 0;  // Tìm không thấy x
	if (Q != NULL) RemoveAfterQ(L, Q, x);
	else RemoveHead(L, x);
	return 1;
}
void Swap(int &a, int &b) {
	int temp = a;
	a = b;
	b = temp;
}
void SelectionSort(LIST &L) {
	NODE *p, *Q, *min;
	p = L.pHead;
	while (p != L.pTail) {
		min = p;
		Q = p->pNext;

		while (Q != NULL) {
			if (Q->info < min->info)
				min = Q;
			Q = Q->pNext;
		}

		if (min != p)
			Swap(min->info, p->info);

		p = p->pNext;
	}
}

NODE* SeparateHead(LIST &L) {
	NODE*p = L.pHead;
	if (p == NULL) return NULL;

	L.pHead = L.pHead->pNext;
	if (L.pHead == NULL) L.pTail = NULL;

	p->pNext = NULL;
	return p;
}
LIST Join(LIST L1, LIST L2) {
	LIST newL;
	CreateList(newL);
	NODE *temp1 = L1.pHead;
	NODE *temp2 = L2.pHead;
	while (temp1 != NULL) {
		AddTail(newL, CreateNode(temp1->info));
		temp1 = temp1->pNext;
	}
	while (temp2 != NULL) {
		AddTail(newL, CreateNode(temp2->info));
		temp2 = temp2->pNext;
	}
	return newL;
}
void Partition(LIST &L, LIST &L1, NODE *&pivot, LIST &L2) {
	if (L.pHead == NULL) return;
	pivot = SeparateHead(L);
	NODE *p;
	while (L.pHead != NULL) {
		p = SeparateHead(L);
		if (p->info <= pivot->info) AddTail(L1, p);
		else AddTail(L2, p);
	}
}
void Join(LIST &L1, LIST &L2, NODE *pivot, LIST &L3) {
	NODE *p;

	while (L2.pHead != NULL) {
		p = SeparateHead(L2);
		AddTail(L1, p);
	}

	AddTail(L1, pivot);

	while (L3.pHead != NULL) {
		p = SeparateHead(L3);
		AddTail(L1, p);
	}
}

bool isSorted(LIST L) {
	while (L.pHead != L.pTail) {
		if (L.pHead->info > L.pHead->pNext->info) return 0;
		L.pHead = L.pHead->pNext;
	}
	return 1;
}
void QuickSort(LIST &L) {
	LIST L1, L2;
	CreateEmptyList(L1);
	CreateEmptyList(L2);
	NODE *pivot;
	Partition(L, L1, pivot, L2);
	if (L1.pHead != L1.pTail)
		QuickSort(L1);
	if (L2.pHead != L2.pTail)
		QuickSort(L2);
	Join(L, L1, pivot, L2);
}
void MergeSplit(LIST &L, LIST &L1, LIST& L2) {
	NODE *p;
	CreateEmptyList(L1);
	CreateEmptyList(L2);
	while (L.pHead) {
		p = SeparateHead(L);
		AddTail(L1, p);
		if (L.pHead) {
			p = SeparateHead(L);
			AddTail(L2, p);
		}
	}
}
void Merge(LIST &L, LIST &L1, LIST& L2) {
	NODE *p;
	CreateEmptyList(L);

	while (L1.pHead != NULL || L2.pTail != NULL) {
		if (L2.pHead == NULL
            || (L1.pHead != NULL && L1.pHead->info < L2.pHead->info))
        {
			p = SeparateHead(L1);
			AddTail(L, p);
		}
		else {
			p = SeparateHead(L2);
			AddTail(L, p);
		}
	}
}
void MergeSort(LIST &L) {
	if (L.pHead == L.pTail)	return;
	LIST L1, L2;
	MergeSplit(L, L1, L2);
	MergeSort(L1);
	MergeSort(L2);
	Merge(L, L1, L2);
}
const int MAX = 1000;
struct Stack {
	int a[MAX];
	int t;
};
void CreateStack(Stack &s) {
	s.t = -1;
}
int isEmpty(Stack s) { //Stack có rỗng hay không
	if (s.t == -1)
		return 1;
	return 0;
}
int isFull(Stack s) { //Kiểm tra Stack có đầy hay không
	if (s.t >= MAX)
		return 1;
	return 0;
}

int Push(Stack &s, int x) {
	if (isFull(s) == 0) {
		s.t++;
		s.a[s.t] = x;
		return 1;
	}
	return 0;
}
int Pop(Stack &s, int &x) {
	if (isEmpty(s) == 0) {
		x = s.a[s.t--];
		return 1;
	}
	return 0;
}

int isEmpty(LIST &s) {
	if (s.pHead == NULL)//Stack rong
		return 1;
	return 0;
}

void Push(LIST &s, NODE *p) { // AddHead
	if (s.pHead == NULL) {
		s.pHead = p;
		s.pTail = p;
	}
	else {
		p->pNext = s.pHead;
		s.pHead = p;
	}
}
bool Pop(LIST &s, int &x) {
	NODE *p;
	if (isEmpty(s) != 1) {
		if (s.pHead != NULL) {
			p = s.pHead;
			x = p->info;
			s.pHead = s.pHead->pNext;
			if (s.pHead == NULL)
				s.pTail = NULL;
			return 1;
		}
	}
	return 0;
}

typedef struct tagQueue {
	int a[100];
	int Front; //chỉ số của phần tử đầu trong Queue
	int Rear; //chỉ số của phầ tử cuối trong Queue
}Queue;


void CreateQueue(Queue &q) {
	q.Front = -1;
	q.Rear = -1;
}
bool isEmpty(Queue q) { // Queue có rỗng hay không
	if (q.Front == -1)
		return 1;
	return 0;
}

bool isFull(Queue q) { // Kiểm tra Queue có đầy hay không
	if (q.Rear - q.Front + 1 == MAX)
		return 1;
	return 0;
}

bool DeQueue(Queue &q, int &x) {
	if (q.Front != -1) { //queue khong rong
		x = q.a[q.Front];
		q.Front++;
		if (q.Front>q.Rear) { //truong hop co mot phan tu
			q.Front = -1;
			q.Rear = -1;
		}
		return 1;
	}
	//queue trong
	printf("Queue rong");
	return 0;
}

void EnQueue(Queue &q, int x) {
	int i;
	int f, r;
	if (q.Rear - q.Front + 1 == MAX)//queue bi day khong the them vao duoc nua
		printf("queue day roi khong the them vao duoc nua");
	else {
		if (q.Front == -1) {
			q.Front = 0;
			q.Rear = -1;
		}
		if (q.Rear == MAX - 1) { //Queue đầy ảo
			f = q.Front;
			r = q.Rear;
			for (i = f; i <= r; i++)
				q.a[i - f] = q.a[i];
			q.Front = 0;
			q.Rear = r - f;
		}
		q.Rear++;
		q.a[q.Rear] = x;
	}
}

bool isEmptyQ(LIST &Q) {
	if (Q.pHead == NULL) //Queue rỗng
		return 1;
	return 0;
}
void EnQueue(LIST &Q, NODE *p) {
	if (Q.pHead == NULL) {
		Q.pHead = p;
		Q.pTail = p;
	}
	else {
		Q.pTail->pNext = p;
		Q.pTail = p;
	}
}
int DeQueue(LIST &Q, int &x) {
	NODE *p;
	if (isEmptyQ(Q) != 1) {
		if (Q.pHead != NULL) {
			p = Q.pHead;
			x = p->info;
			Q.pHead = Q.pHead->pNext;
			if (Q.pHead == NULL)
				Q.pTail = NULL;
			return 1;
		}
	}
	return 0;
}
int main() {
	LIST L;
	CreateEmptyList(L);

	CreateList(L);
	AddTail(L, CreateNode(5));
	AddTail(L, CreateNode(6));
	AddTail(L, CreateNode(9));
	AddTail(L, CreateNode(4));
	AddTail(L, CreateNode(1));
	AddTail(L, CreateNode(2));

	//cout << endl << "Linked list: "; PrintList(L);

	QuickSort(L);
	// cout << endl << "After sorting: "; PrintList(L);
	if (isSorted(L)) cout << endl << "Sorted by Quicksort";
	else cout << endl << "Not Sorted by Quicksort";


	/*RemoveList(L);
	cout << endl << "After removing all: ";	PrintList(L);*/

	cout << endl;
	system("pause");
	return 0;
}

