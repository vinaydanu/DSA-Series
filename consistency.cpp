#include <iostream>
#include <string>
using namespace std;

int main(){
    string s, c;
    cout << "Enter a string in lower case: ";
    getline(cin, s);

    cout << s.length();
    c = s;
    for (int i = 0; i < c.length(); i++) {
        c[i] = toupper(c[i]);
    }
    cout << "You entered: " << s << endl;
    cout << "String after changing: " << c << endl;
    return 0;



    
    cout << "You entered: " << s << "String after changing: " << c;

    return 0;
}