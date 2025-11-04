#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* next;
};

Node* start = NULL;

// Function prototypes
void insertBeg();
void insertRandom();
void insertLast();
void deleteBeg();
void deleteRandom();
void deleteLast();
void display();

int main() {
    int choice;
    while (true) {
        cout << "\n--- Linked List Menu ---\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at Random Position\n";
        cout << "3. Insert at Last\n";
        cout << "4. Delete from Beginning\n";
        cout << "5. Delete from Random Position\n";
        cout << "6. Delete from Last\n";
        cout << "7. Display\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: insertBeg(); break;
            case 2: insertRandom(); break;
            case 3: insertLast(); break;
            case 4: deleteBeg(); break;
            case 5: deleteRandom(); break;
            case 6: deleteLast(); break;
            case 7: display(); break;
            case 8: return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}

// Insert at Beginning
void insertBeg() {
    Node* p = new Node;
    cout << "Enter data: ";
    cin >> p->data;
    p->next = start;
    start = p;
    cout << "Inserted at beginning.\n";
}

// Insert at Last
void insertLast() {
    Node* p = new Node;
    cout << "Enter data: ";
    cin >> p->data;
    p->next = NULL;

    if (start == NULL) {
        start = p;
    } else {
        Node* temp = start;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = p;
    }
    cout << "Inserted at last.\n";
}

// Delete from Beginning
void deleteBeg() {
    if (start == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = start;
    start = start->next;
    cout << "Deleted: " << temp->data << endl;
    delete temp;
}

// Insert at Random Position
void insertRandom() {
    Node* newNode = new Node;
    int pos;
    
    cout << "Enter data: ";
    cin >> newNode->data;
    cout << "Enter position (1-based): ";
    cin >> pos;

    if (pos <= 0) {
        cout << "Invalid position!\n";
        delete newNode;
        return;
    }

    if (pos == 1) {
        newNode->next = start;
        start = newNode;
        cout << "Inserted at position " << pos << endl;
        return;
    }

    Node* temp = start;
    for (int i = 1; i < pos-1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Position out of range!\n";
        delete newNode;
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
    cout << "Inserted at position " << pos << endl;
}


void deleteRandom() {
    if (start == NULL) {
        cout << "List is empty!\n";
        return;
    }

    int pos;
    cout << "Enter position to delete (1-based): ";
    cin >> pos;

    if (pos <= 0) {
        cout << "Invalid position!\n";
        return;
    }

    if (pos == 1) {
        Node* temp = start;
        start = start->next;
        cout << "Deleted: " << temp->data << endl;
        delete temp;
        return;
    }

    Node* temp = start;
    Node* prev = NULL;
    for (int i = 1; i < pos && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Position out of range!\n";
        return;
    }

    prev->next = temp->next;
    cout << "Deleted: " << temp->data << endl;
    delete temp;
}

// Delete from Last
void deleteLast() {
    if (start == NULL) {
        cout << "List is empty!\n";
        return;
    }
    if (start->next == NULL) {
        cout << "Deleted: " << start->data << endl;
        delete start;
        start = NULL;
        return;
    }
    Node* temp = start;
    Node* prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    cout << "Deleted: " << temp->data << endl;
    prev->next = NULL;
    delete temp;
}


void display() {
    if (start == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = start;
    cout << "Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
} 