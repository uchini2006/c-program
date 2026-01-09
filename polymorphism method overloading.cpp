#include <iostream>
using namespace std;

void display() {
    cout << "This is method overloading" << endl;
}

void display(int i) {
    cout << "This is polymorphism" << endl;
}

int main() {
    display();      // calls display()
    display(10);    // calls display(int)
    return 0;
}
