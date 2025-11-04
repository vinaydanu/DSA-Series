#include <iostream>
using namespace std; 

// int add(int a = 10, int b = 12) {
//      return a + b;
// }
// int main() {
//     cout<< add() << endl;
//     return 0;
// }
int main
int fact(int n){
    if (n==0) return 1;
    return n* fact(n-1);
}