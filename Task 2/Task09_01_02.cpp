#include <iostream>
using namespace std;

class Stack {
private:
    int* ptr;
    int top;
    int size;

public:

    Stack(int s = 20) {
        size = s;
        ptr = new int[size];
        top = -1;
    }

    Stack(const Stack& other) {
        size = other.size;
        top = other.top;
        ptr = new int[size];
        for (int i = 0; i <= top; ++i) {
            ptr[i] = other.ptr[i];
        }
    }

    ~Stack() {
        delete[] ptr;
    }

    void push(int val) {
        if (isFull()) {
            cout << "Stack is full, you cannot add more values." << endl;
            return;
        }
        ptr[++top] = val;
    }

    int pop() {
        if (isEmpty()) {
            cout << "The stack is empty, you cannot pop more values." << endl;
            return -1;
        }
        return ptr[top--];
    }

    int peek() {
        if (isEmpty()) {
            cout << "The stack is empty, you cannot peek." << endl;
            return -1;
        }
        return ptr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == size - 1;
    }
};

int main() {
    Stack s1;
    s1.push(50);
    s1.push(40);
    s1.push(30);
    s1.push(20);

    // Copy s1 to s2 using the deep copy constructor
    Stack s2 = s1;

    cout << "Top of s1: " << s1.peek() << endl;
    cout << "Top of s2: " << s2.peek() << endl;

    cout << "Top of s2: " <<s2.pop()<<endl;
    cout << "Top of s2: " << s2.pop() << endl;
    cout << "Top of s1: " << s1.peek() << endl;
    cout << "Top of s2: " << s2.peek() << endl;

    return 0;
}
