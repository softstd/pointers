#include <iostream>
using namespace std;

int main() {
    char name[20];

    cout << "1. Enter using cin: ";
    cin >> name; 
    cout << "cin: " << name << endl;

    cin.ignore();

    cout << "2. Enter using cin.get(): ";
    cin.get(name, 20); 
    cout << "cin.get: " << name << endl;

    cin.ignore(); 

    cout << "3. Enter using getline: ";
    cin.getline(name, 20); 
    cout << "getline: " << name << endl;

    return 0;
}
