/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
###End banned keyword*/

#include <iostream>
using namespace std;
#define MAXN 100

struct NODE{
    char info;
    NODE *pNext;
};

NODE *CreateNode(char x){
    NODE *p=new NODE;
    p->info=x;
    p->pNext=NULL;
    return p;
}
struct stack{
    NODE *top;
};
bool empty(const stack &s){
    return (s.top==NULL);
}
void CreateEmptyStack(stack &s){
    s.top=NULL;
}
void push(stack &s, char x){
    NODE *p=CreateNode(x);
    if(s.top==NULL) s.top= p;
    else {
        p->pNext=s.top;
        s.top=p;
    }
}
void pop (stack &s) {
    if(s.top==NULL) return;
    NODE *p= s.top;
    s.top=s.top->pNext;
    delete p;
}
char& top(stack s) {
    return s.top->info;
}


//###INSERT CODE HERE -

void Input_infix(char infix[], int& ni) {
    char k; 
    ni = 0;
    while (cin >> k && k != '#') {
        infix[ni++] = k;
    } 
}

bool isOperator(char c) {
    switch (c) {
        case '+':
        case '-':
        case '*': 
        case '/':
        case '^': return true; break;
        default: return false;
    }
}

bool isBracket(char c) {
    return c == '(' || c == ')';
}

bool isOperand(char c) {
    return !isOperator(c) && !isBracket(c);
}

int priority(char o) {
    switch (o) {
        case '+':
        case '-': return 1;
        case '*':
        case '/': return 2;
        case '^': return 3;
    }
}

/*
Thuật toán chuyển từ trung tố sang hậu tố 
Đọc từng thành phần trong biểu thức infix từ trái qua phải, với mỗi thành phần ta thực hiện các bước sau: 

1. Nếu là toán hạng: cho ra output. 
2. Nếu là dấu mở ngoặc “(“: cho vào stack 
3. Nếu là dấu đóng ngoặc “)”: lấy các toán tử trong stack ra và đưa phần lấy đó nối thêm vào output cho đến khi gặp dấu mở ngoặc “(“. (Dấu mở ngoặc cũng phải được đưa ra khỏi stack) 
4. Nếu là toán tử xét các trường hợp: 
- Chừng nào ở đỉnh stack là toán tử và toán tử đó có độ ưu tiên lớn hơn hoặc bằng toán tử hiện tại thì lấy toán tử đó ra khỏi stack và nối thêm vào output. 
- Đưa toán tử hiện tại vào stack 

Sau khi duyệt hết biểu thức infix, nếu trong stack còn phần tử thì lấy các thành phần trong đó ra và cho lần lượt vào output.
*/
void infix_to_postfix(char infix[], int ni, char postfix[], int& np) {
    stack s;
    CreateEmptyStack(s);
    np = 0;
    for (int i = 0; i < ni; i++) {
        if (isOperand(infix[i])) {
            postfix[np++] = infix[i];
            continue;
        }

        switch (infix[i]) {
            case '(': push(s, infix[i]); break;
            case ')':
                while (!empty(s) && top(s) != '(') {
                    postfix[np++] = top(s); 
                    pop(s);
                }
                pop(s);
                break;
            default: // operators
                while (!empty(s) && isOperator(top(s)) && priority(top(s))>=priority(infix[i])) {
                    postfix[np++] = top(s);
                    pop(s);
                }
                push(s, infix[i]);
        }
    }

    while (!empty(s)) {
        postfix[np++] = top(s);
        pop(s);
    }
}

void Output(char postfix[], int np) {
    for (int i = 0; i < np; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << postfix[i];
    }
    cout << "\n";
}

int main() {
    char infix[MAXN], postfix[MAXN];
    int ni, np;

    Input_infix(infix, ni);

    infix_to_postfix(infix, ni, postfix, np);

    Output(postfix, np);

    return 0;
}
