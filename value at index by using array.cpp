#include <iostream>
using namespace std;

int main() {
    char name[20]; 
    char letter; 
    char *p;
    int index = -1; 

    cout << "Enter a word: ";
    cin >> name; 
    cout << "Enter letter to find: ";
    cin >> letter; 
    for(p = name; *p!= '\0'; p++) {
        if(*p == letter) {
            index = p - name;
            break; 
        }
    }

    if(index!= -1)
        cout << "Letter '" << letter << "' found at index " << index << endl;
    else
        cout << "Letter not found" << endl;

    return 0;
}
