#include <iostream>
using namespace std;

class A {
public:
    void display() {
        cout << "Class A display" << endl;
    }
};

class B : public A {
public:
    void display() {
        cout << "Class B display" << endl;
    }
};

class C : public A {
public:
    void display() {
        cout << "Class C display" << endl;
    }
};

// Diamond inheritance: class D inherits from both B and C
class D : public B, public C {
public:
    void show() {
        // Ambiguity arises here: which display() should be called?
        display();
    }
};

int main() {
    D obj;
    obj.show();  // Error: ambiguous call to display()
    return 0;
}

//solution
// class D : public B, public C {
// public:
//     void show() {
//         B::display();  // Call display from class B
//         C::display();  // Call display from class C
//     }
// };
    
