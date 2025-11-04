#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter a size of an array: ";
    cin >> size;
   
    int arr[size];
    cout << "Enter elements to insert: ";
    for (int j =0; j< size; j++){
        cin >> arr[j];
    }
    int target;
    cout << "Enter a number to find: ";
    cin >> target;
    bool found = false;

    for (int i = 0; i < size; i++) {
        if (target == arr[i]) {
            cout << "mil gya in index" << " " << arr[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "nahi mila" << endl;
    }

    return 0;
}
