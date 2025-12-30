#include<bits/stdc++.h>
using namespace std;

class Stack{
    public:
        int* stack;
        int capacity;
        int top;
        Stack(int n);
        void push(int key);
        void pop();
        bool isEmpty();
        int topElement();
        int size();
        void displayStack();
};

Stack::Stack(int n){
    capacity=n;
    stack=new int[capacity];
    top=-1;
}

void Stack::push(int key){
    if(top==capacity-1){
        cout<<"Stack filled up already"<<endl;
        return;
    }
    top++;
    stack[top]=key;
    cout<<key<<" has been inserted into the stack"<<endl;
}

void Stack::pop(){
    if(isEmpty()){
        cout<<"Stack is Empty. Nothing to pop"<<endl;
        return;
    }
    cout<<stack[top]<<" has been popped from stack"<<endl;
    top--;
}

bool Stack::isEmpty(){
    if(top==-1){
        return true;
    }
    return false;
}

int Stack::topElement(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
        return -1;
    }
    return stack[top];
}

int Stack::size(){
    return top+1;
}

void Stack::displayStack(){
    for(int i=0;i<=top;i++){
        cout<<stack[i]<<" ";
    }
}

int main(){
    Stack stk(5);
    stk.push(4);
    stk.push(7);
    stk.push(13);
    stk.displayStack();
    cout<<endl;
    stk.pop();
    stk.displayStack();
    cout<<endl;
    if(stk.isEmpty()){
        cout<<"Empty Stack"<<endl;
    } else{
        cout<<"The stack has some stuffs"<<endl;
    }
    cout<<stk.topElement()<<endl;
    cout<<stk.size()<<endl;
    return 0;
}