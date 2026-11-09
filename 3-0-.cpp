#include<iostream>
#include<vector>
using namespace std;

struct NODE {
    int info;
    NODE* pNext;
};

struct LIST{
    NODE* pHead;
    NODE* pTail;
};

void CreateEmptyList(LIST &L){
    L.pHead = L.pTail = nullptr;
}

NODE* CreateNode(int x){
    NODE* p1 = new NODE;
    p1->info = x;
    p1->pNext = nullptr;
    return p1;
}

void AddTail(LIST &L, NODE* p){
    if(L.pHead == NULL){
        L.pHead = L.pTail = p;        
    }else{    	
        L.pTail->pNext = p;  
        L.pTail = p;
    }
}

void CreateList(LIST &L){
	int x;
	while(cin >> x && x != -1){
		NODE*p=CreateNode(x);
		AddTail(L,p);
	}
}

int main() {
    LIST L;
    CreateEmptyList(L);
    
    //NODE* p = CreateNode(5);
    //AddTail(L, p);
    CreateList(L);
    return 0;
}
