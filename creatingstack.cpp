// WAP TO CREATE STACK IN C++

#include <iostream>
#include <stdlib.h>
using namespace std;
#define MAX 5  //[preprosser]

int stack [MAX];
int top = -1;
void push(int value) {
    if (top == MAX - 1) {
        cout << "Stack overflow! Cannot push " << value << endl;
    } else {
        top = top + 1;
        stack[top] = value;
        cout << value << " pushed into stack" << endl;
    }
}

int pop() {
    if (top == -1) {
        cout << "Stack underflow! No element to pop." << endl;
        return -1;
    } else {
        int ele = stack[top];
        cout << ele << " popped from stack." << endl;
        top = top - 1;
        return ele;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack elements are: ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    display();

    return 0;
}