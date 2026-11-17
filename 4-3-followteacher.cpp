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
void Input_infix(char infix[], int &ni){
    ni = 0;
    char ch;
    while(cin >> ch && ch != '#'){
        infix[ni++] = ch;
    }
}
 
int Precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}
 
void infix_to_postfix(char infix[], int ni, char postfix[], int &np){
    stack s;
    CreateEmptyStack(s);
    np = 0;
 
    for(int i = 0; i < ni; i++){
        char ch = infix[i];
        if (ch >= '0' && ch <= '9')
            postfix[np++] = ch;
        else if (ch == '(')
            push(s, ch);
        else if (ch == ')'){
            while(!empty(s) && top(s) != '('){
                postfix[np++] = top(s);
                pop(s);
            }
            if(!empty(s) && top(s) == '(')
                pop(s);
        } 
        else { // toan tu
            while(!empty(s) && top(s) != '(' &&
                  (Precedence(top(s)) > Precedence(ch) ||
                   (Precedence(top(s)) == Precedence(ch) && ch != '^'))){
                postfix[np++] = top(s);
                pop(s);
            }
            push(s, ch);
        }
    }
 
    while(!empty(s)){
        if(top(s) != '(') {
            postfix[np++] = top(s);
        }
        pop(s);
    }        
}
 
void Output(char postfix[], int np){
    if (np == 0) {
        cout << "Empty List.";
        return;
    }
    for(int i = 0; i < np; i++){
        cout << postfix[i] << " ";
    }
}
 
 
int main() {
    char infix[MAXN], postfix[MAXN];
    int ni, np;
 
    Input_infix(infix, ni);
 
    infix_to_postfix(infix, ni, postfix, np);
 
    Output(postfix, np);
 
    return 0;
}