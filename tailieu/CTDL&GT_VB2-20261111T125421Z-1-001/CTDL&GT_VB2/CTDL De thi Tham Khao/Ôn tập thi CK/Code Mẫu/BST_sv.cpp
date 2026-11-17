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

void CreateEmptyTree(TREE &T) {
    T = NULL;
}
TNODE* CreateTNode(int x) {
    TNODE *p=new TNODE; //cấp phát vùng nhớ động
    p->key = x; //gán trường dữ liệu của node = x
    p->pLeft = NULL;
    p->pRight = NULL;
    return p;
}
int Insert(TREE &T, int x) {
    if (T) {
        if (T->key == p->key) return 0;
        if (T->key > p->key)
            return Insert(T->pLeft, p);
        return Insert(T->pRight, p);
    }
    T = CreateTNode(x);
    return 1;
}
int Insert(TREE &T, TNODE *p) {
    if (T) {
        if (T->key == p->key) return 0;
        if (T->key > p->key)
            return Insert(T->pLeft, p);
        return Insert(T->pRight, p);
    }
    T = p;
    return 1;
}
void LNR(const TREE &T) {
    if (T == NULL)
        return;
    LNR(T->pLeft);
    cout << T->key << " ";
    LNR(T->pRight);
}
void DemNode1(const TREE &T, int &count) {
    if (T == NULL) return;
    DemNode1(T->pLeft, count);
    count++;
    DemNode1(T->pRight, count);
}
void CountLeaf(const TREE &T, int &count) {
    if (T == NULL) return;
    if(T->pLeft==NULL && T->pRight==NULL) {
        count++;
        return;
    }
    CountLeaf(T->pLeft, count);
    CountLeaf(T->pRight, count);
}

int CountLeaf(const TREE &T) {
    if (T == NULL) return 0;
    if (T là node lá) return 1;

    int a=CountLeaf(T->pLeft);
    int b=CountLeaf(T->pRight);
    return a+b;
}
void SumOddNode(const TREE &T, int &sum) {
    if (T == NULL) return;
    SumOddNode(T->pLeft, sum);
    SumOddNode(T->pRight, sum);
    if(đk: T-> key lẻ ) sum += T->key;
}
int SumOddNode(const TREE &T) {
    if (T == NULL) return 0;
    int a=SumOddNode(T->pLeft);
    int b=SumOddNode(T->pRight);
    if(đk: T-> key lẻ ) return a+b+T->key;
    return a+b;
}

int DemNode1(const TREE &T) {
    int count = 0;
    DemNode1(T->pLeft, count);
    return count;
}
int DemNode(const TREE &T) {
    if (T == NULL) return 0;
    int a=DemNode(T->pLeft);
    int b=DemNode(T->pRight);
    return a+b+1;
}
int DemNode(const TREE &T) {
    if (T == NULL) return 0;
    int a=DemNode(T->pLeft);
    int b=DemNode(T->pRight);
    return a+b+1;
}

void RNL(TREE T) {
    if (T == NULL)
        return;
    RNL(T->pRight);
    cout << T->key << " ";
    RNL(T->pLeft);
}
void PrintTree(const TREE &T){
    if (T==NULL)
        cout << "Empty Tree.";
    else LNR(T);
}
void CreateTree(TREE &T){
    int x;
    do {
        cin >> x;
        if(x==-1) break;
        Insert(T, CreateTNode(x));
    }while(true);
}
bool searchNode(TREE T, int x) {
    while (T != NULL) {
        if (x == T->key)
            return true;
        if (x < T->key)
            T = T->pLeft;
        else
            T = T->pRight;
    }
    return false;
}
void PrintTreeBFS(TNODE* T)
{
    std::queue<TNODE*> Q;
    Q.push(T);
    TNODE* q;
    if (T!=NULL)
    {
        while (!Q.empty())
        {
            q=Q.front();
            cout<<q->key<<" ";
            if (q->pLeft!=NULL) Q.push(q->pLeft);
            if (q->pRight!=NULL) Q.push(q->pRight);
            Q.pop();
        }
    }
    else cout<<"Empty Tree.";

}
void PrintLevelOrder(TNODE* T)
{
    std::queue<TNODE*> Q;
    Q.push(T);
    Q.push(NULL);
    TNODE* q;
    if (T!=NULL)
    {
        while (!Q.empty())
        {
            q=Q.front();
            if (q==NULL)
            {
                cout << endl;
                Q.pop();
                if(!Q.empty()) Q.push(NULL);
            }
            else{
                cout << q->key << " ";
                if (q->pLeft!=NULL) Q.push(q->pLeft);
                if (q->pRight!=NULL) Q.push(q->pRight);
                Q.pop();
            }
        }
    }
    else cout << "Empty Tree." ;

}
int main() {
    TREE T; //hay: TNODE* T;
    T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
    CreateTree(T);
    RNL(T);

    return 0;
}
