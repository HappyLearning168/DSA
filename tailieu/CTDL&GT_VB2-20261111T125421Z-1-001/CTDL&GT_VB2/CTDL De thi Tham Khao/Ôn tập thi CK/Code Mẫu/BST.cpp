#include <iostream>

using namespace std;
struct TNODE {
	int key;
	TNODE* pLeft;
	TNODE* pRight;
};
typedef TNODE* TREE;

void CreateEmptyTree(TREE &T) {
	T = NULL;
}

TNODE* CreateTNode(int x) {
	TNODE *p;
	p = new TNODE; //cấp phát vùng nhớ động
	if (p == NULL)
		exit(1); // thoát
	p->key = x; //gán trường dữ liệu của node = x
	p->pLeft = NULL;
	p->pRight = NULL;
	return p;
}

int Insert1(TREE &Root, int x) {
	if (Root == NULL) Root = CreateTNode(x);

	TREE T = Root;
	while (T) {
		if (T->key == x) return 0;
		if (T->key > x) {
			if (T->pLeft == NULL)
				T->pLeft = CreateTNode(x);
			else T = T->pLeft;
		}
		else {
			if (T->pRight == NULL)
				T->pRight = CreateTNode(x);
			else T = T->pRight;
		}
	}
	return 1;
}

int Insert(TREE &T, int x) {
	if (T) {
		if (T->key == x) return 0;
		if (T->key > x)
			return Insert(T->pLeft, x);
		return Insert(T->pRight, x);
	}
	T = CreateTNode(x);

	return 1;
}

int Height(TNODE* T) {
	if (!T) return -1;
	int a = Height(T->pLeft);
	int b = Height(T->pRight);
	return (a > b ? a : b) + 1;
}

void LNR(TREE T) {
	if (T == NULL)
		return;
	LNR(T->pLeft);
	cout << T->key << "\t";
	LNR(T->pRight);
}
void RNL(TREE t) {
	if (t == NULL)
		return;
	RNL(t->pRight);
	cout << t->key << "\t";
	RNL(t->pLeft);
}

TNODE * searchNode(TREE Root, int x) {
	TNODE *p = Root;
	while (p != NULL) {
		if (x == p->key) return p;
		if (x < p->key)	p = p->pLeft;
		else	p = p->pRight;
	}
	return NULL;
}


TNODE* search(TREE T, int x) {
	if (T != NULL) {
		if (T->key == x)
			return T;
		if (T->key > x)
			return search(T->pLeft, x);
		return search(T->pRight, x);
	}
	return NULL;
}

void ThayThe(TREE &p, TREE &T) {
	if (T->pLeft != NULL)
		ThayThe(p, T->pLeft);
	else {
		p->key = T->key;
		p = T;
		T = T->pRight;
	}
}

void DeleteNodeX(TREE &T, int x) {
	if (T != NULL) {
		if (T->key < x) DeleteNodeX(T->pRight, x);
		else {
			if (T->key > x) DeleteNodeX(T->pLeft, x);
			else { //tim thấy Node có trường dữ liệu = x
				TNODE *p;
				p = T;
				if (T->pLeft == NULL) T = T->pRight;
				else {
					if (T->pRight == NULL)	T = T->pLeft;
					else ThayThe(p, T->pRight); // tìm bên cây con phải
				}
				delete p;
			}
		}
	}
}
void countNode(TREE t, int &count) {
	if (t == NULL)
		return;
	countNode(t->pRight, count);
	count++;
	countNode(t->pLeft, count);
}

void DemNutChan(TREE t, int &count) {
	if (t == NULL)
		return;
	DemNutChan(t->pRight, count);
	if (t->key % 2 == 0) count++;
	DemNutChan(t->pLeft, count);
}
void demla(TREE t, int &count) {
	if (t == NULL)
		return;
	demla(t->pRight, count);
	if (t->pRight == NULL && t->pLeft == NULL)
		count++;
	demla(t->pLeft, count);
}
void DemNut2cay(TREE t, int&count) {
	if (t == NULL)
		return;
	DemNut2cay(t->pRight, count);
	if (t->pRight != NULL && t->pLeft != NULL) count++;
	DemNut2cay(t->pLeft, count);
}
int DemNode(TREE t) {
	if (t == NULL)
		return 0;
	int a = DemNode(t->pLeft);
	int b = DemNode(t->pRight);
	return (a + b + 1);
}
int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	Insert1(T, 20);
	Insert1(T, 10);
	Insert1(T, 15);
	Insert1(T, 30);
	Insert1(T, 5);
	Insert1(T, 25);
	Insert1(T, 40);
	Insert1(T, 23);
	Insert1(T, 27);
	Insert1(T, 26);

	cout << endl << "Chieu cao cua cay: " << Height(T);

	/*cout << "\n In theo dang LNR : ";
	LNR(T);
	cout << "\n In theo dang RNL : ";
	RNL(T);
	cout << endl;

	DeleteNodeX(T, 15);
	DeleteNodeX(T, 20);
	DeleteNodeX(T, 26);
	cout << "\n In theo dang RNL : ";
	RNL(T);
	cout << endl;
*/
	/*cout << endl << " ********************************* " << endl;
	//	int x;
	//	cout << "Nhap gia tri can tim: ";
	//	cin >> x;
	//	if (search(T, x) == true) cout << "ton tai gia tri can tim\n";
	//	else cout << "khong ton tai gia tri can tim\n";*/
	//
	//	/*cout << endl << " ********************************* " <<endl;
	//	int count = 0;
	//	countNode(T, count);
	//	cout << "Tong so node trong cay: " << count;
	//
	//	cout << endl << " ********************************* " << endl;
	//	count = 0;
	//	DemNutChan(T, count);
	//	cout << "Tong so node CHAN trong cay: " << count;
	//
	//	cout << endl << " ********************************* " << endl;
	//	count = 0;
	//	DemNut2cay(T, count);
	//	cout << "Tong so node co 2 cay: " << count;
	//
	//	cout << endl << " ********************************* " << endl;
	//	count = 0;
	//	demla(T, count);
	//	cout << "Tong so nut la la`: " << count;*/

	system("pause");
}
