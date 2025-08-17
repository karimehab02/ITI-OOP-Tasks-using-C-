#include<iostream>
#define MAX 20
using namespace std;
class Stack{
private :
    int data[MAX];
    int top;


public:
    Stack() {
        top = -1;
    }
    void push(int val){
        if (isFull()) {
            cout << "Stack is full you cannot add more values" << endl;
            return;
        }
        data[++top] = val;
    }
    int pop(){
        if(isEmpty()){
            cout<<"The stack is empty you cannot return more values"<<endl;
            return -1;
        }
        return data[top--];
    }
    int peek() {
        if (isEmpty()) {
            cout << "The stack is empty you cannot return more values" << endl;
            return -1;
        }
        return data[top];
    }
    bool isEmpty(){
        if(top==-1)
            return true;
        else
            return false;
    };
    bool isFull(){
        if(top==MAX-1)
            return true;
        else
            return false;
    };

};

int main()
{
    Stack s1;
    cout << s1.peek() << endl;  // will show the stack is empty
    s1.push(50);
    cout << s1.peek() << endl;  // prints 50
    s1.push(40);
    cout << s1.peek() << endl;  // prints 40
    s1.push(30);
    cout << s1.peek() << endl;  // prints 30
    s1.push(20);
    cout << s1.peek() << endl;  // prints 20

}
