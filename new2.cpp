#include <iostream>
using namespace std;
int main(){
    int t;
    cout << "Enter a Target: ";
    cin >> t;

    int arr[5];
    cout << "Enter 5 elements: ";
        for (int i = 0; i < 5; i++) {
            cin >> arr[i];    
        }
    cout << "Elements  in array are: ";
    for (int i=0; i < 5; i++){
        cout << arr[i] << " ";
    }    
 
        cout << endl;
    return 0;

}
