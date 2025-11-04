#include <iostream>
using namespace std;
#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
void qnqueue( int value){
    if ((front == 0 && rear = SIZE -1) | (rear + 1 == front)){
        cout << "Queue is Overflow" << endl;
    }
    else {
        if (front == -1)
        front = 0;
        rear =(rear + 1) % SIZE;
        queue[rear] = value;
        cout << " Inserted" << endl;
    }
}

void dequeue(){
if(front == -1){
    cout << "Queue is empty (Underflow)" << endl;
    } else {
        cout << queue[front] << "Deleated from queue" << endl;
        if (front == rear) {
            front = -1;
            rear = -1;4
        } else {
            front = (front + 1) % SIZE;
        }
    }
}

void display(){
    if (fornt == -1){
        cout << "Queue is empty" << endl;
    } else {
        int i = front;
        cout << "Queue elements are: ";
        while (1){
            cout << queue[i] << endl;
            if (i == rear)
            break;
            i = ( i +1) % SIZE;
        }
        cout << "\n" << endl;
    }
}

int main(){
    int choice, value;
    while (1){
        cout << 1. Enqueue << endl << 2. Dequeue << endl << 3. Display << endl << 4. Peek << endl << 5. Exit << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)

        case 1:
        cout << "Enter a value to insert: ";
        cin >> value;

        case 2:
        dequeue();
        break;

        case 3:
        display();
        break;

        case 4:
        cout << "Exiting program......" << endl;
    }


    return 0;
}