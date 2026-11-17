/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/
#include <iostream>
using namespace std;
//###INSERT CODE HERE -
struct NODE {
    int info;
    NODE* pNext;
};

struct stack {
    NODE* top;
};

NODE* CreateNode(int x) {
    NODE* p = new NODE;
    p->info = x;
    p->pNext = NULL;
    return p;
}

void CreateEmptyStack(stack& s) {
    s.top = NULL;
}

bool empty(const stack& s) {
    return s.top == NULL;
}

void push(stack& s, int x) {
    NODE* p = CreateNode(x);
    p->pNext = s.top;
    s.top = p;
}

int top(const stack& s) {
    return s.top->info;
}

void pop(stack& s) {
    if (empty(s)) return;

    NODE* p = s.top;
    s.top = s.top->pNext;
    delete p;
}

void Testing_Push_Pop_Top_Stack(stack& s) {
    CreateEmptyStack(s);

    int x;
    bool firstOutput = true;

    cout << "output: ";

    while (cin >> x && x != -1) {
        if (x != 0) {
            push(s, x);
        } else if (!empty(s)) {
            if (!firstOutput) cout << ' ';
            cout << top(s);
            firstOutput = false;
            pop(s);
        }
    }

    cout << "\ntop: ";
    if (!empty(s)) {
        cout << top(s);
    }
}
int main() {
    stack s;
	Testing_Push_Pop_Top_Stack(s);
    return 0;
}
