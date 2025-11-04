#include <iostream>
using namespace std;

#define MAX 3   // maximum size of stack

class Stack {
    int arr[MAX];
    int top;

public:
    Stack() { top = -1; }

    // Push operation
    void push(int k) {
        if (top == MAX - 1) {
            cout << "Stack Overflow! Cannot push " << k << endl;
            return;
        }
        arr[++top] = k;
        cout << k << " pushed into stack\n";
    }

    // Display stack contents
    void display() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Stack elements: ";
        for (int i = 0; i <= top; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    int x, y, z;
    cout << "Enter first elements to push: ";
    cin >> x;
    s.push(x);
    cout << "Enter second elements to push: ";
    cin >> y;
    s.push(y);
    cout << "Enter third elements to push: ";
    cin >> z;
    s.push(z);
    s.display();

    return 0;
}
