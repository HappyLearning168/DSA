/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/

#include <iostream>
using namespace std;

struct TNODE {
	int key;
	TNODE* pLeft;
	TNODE* pRight;
};
typedef TNODE* TREE;

//###INSERT CODE HERE -
TNODE* CreateNode(int key) {
	TNODE* node = new TNODE;
	node->key = key;
	node->pLeft = NULL;
	node->pRight = NULL;
	return node;
}

void InsertNode(TREE& T, int key) {
	if (T == NULL) {
		T = CreateNode(key);
		return;
	}

	TNODE* current = T;
	while (true) {
		if (key == current->key)
			return;
		if (key < current->key) {
			if (current->pLeft == NULL) {
				current->pLeft = CreateNode(key);
				return;
			}
			current = current->pLeft;
		} else {
			if (current->pRight == NULL) {
				current->pRight = CreateNode(key);
				return;
			}
			current = current->pRight;
		}
	}
}

void CreateTree(TREE& T) {
	int key;
	while (cin >> key && key != -1)
		InsertNode(T, key);
}

void PrintRNL(TREE T, bool& first) {
	if (T == NULL)
		return;
	PrintRNL(T->pRight, first);
	if (!first)
		cout << ' ';
	cout << T->key;
	first = false;
	PrintRNL(T->pLeft, first);
}

void PrintTree(TREE T) {
	if (T == NULL) {
		cout << "Empty Tree.";
		return;
	}
	bool first = true;
	PrintRNL(T, first);
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);
	PrintTree(T);
	return 0;
}
