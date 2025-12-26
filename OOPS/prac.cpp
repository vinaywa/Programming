#include <iostream>
#include<string>
using namespace std;
// class Parent {
// public:
//     Parent(int x) : value(x) {}
//     void display() { cout << "Parent: " << value << endl; }
// private:
//     int value;
// };

// class Child : public Parent {
// public:
//     Child(int y) : value(y),Parent(y) {}
//     void display() { cout << "Child: " << value << endl; }
// private:
//     int value;
// };

// int main() {
//     Child child(10);
//     child.display();
//     return 0;
// }
// #include <iostream>
// using namespace std;
// // Base class: BTech Student
// class BTechStudent {
// public:
//     BTechStudent() {
//         cout << "BTech Student Constructor Called" << endl;
//     }
//     // Virtual destructor for proper cleanup of derived classes
//     virtual ~BTechStudent() {
//         cout << "BTech Student Destructor Called" << endl;
//     }
//     // Virtual function to define responsibilities (to be overridden by derived classes)
//     virtual void responsibilities() = 0;
// };
// // Derived class for 1st year
// class BTechStudentYear1 : public BTechStudent {
// public:
//     BTechStudentYear1() {
//         cout << "BTech Student Year 1 Constructor Called" << endl;
//     }
//     ~BTechStudentYear1() {
//         cout << "BTech Student Year 1 Destructor Called" << endl;
//     }
//     void responsibilities() override {
//         cout << "Responsibilities: Learn Programming Basics, Attend Labs." << endl;
//     }
// };
// // Derived class for 2nd year
// class BTechStudentYear2 : public BTechStudent {
// public:
//     BTechStudentYear2() {
//         cout << "BTech Student Year 2 Constructor Called" << endl;
//     }
//     ~BTechStudentYear2() {
//         cout << "BTech Student Year 2 Destructor Called" << endl;
//     }
//     void responsibilities() override {
//         cout << "Responsibilities: Learn Data Structures, Explore Competitive Coding." << endl;
//     }
// };
// // Derived class for 3rd year
// class BTechStudentYear3 : public BTechStudent {
// public:
//     BTechStudentYear3() {
//         cout << "BTech Student Year 3 Constructor Called" << endl;
//     }
//     ~BTechStudentYear3() {
//         cout << "BTech Student Year 3 Destructor Called" << endl;
//     }
//     void responsibilities() override {
//         cout << "Responsibilities: Learn Algorithms, Work on Internships, Research." << endl;
//     }
// };
// // Derived class for 4th year
// class BTechStudentYear4 : public BTechStudent {
// public:
//     BTechStudentYear4() {
//         cout << "BTech Student Year 4 Constructor Called" << endl;
//     }
//     ~BTechStudentYear4() {
//         cout << "BTech Student Year 4 Destructor Called" << endl;
//     }
//     void responsibilities() override {
//         cout << "Responsibilities: Complete Final Year Project, Prepare for Placements." << endl;
//     }
// };
// // Factory function to create BTech student objects based on input
// BTechStudent* createStudent(int year) {
//     switch (year) {
//         case 1: return new BTechStudentYear1();
//         case 2: return new BTechStudentYear2();
//         case 3: return new BTechStudentYear3();
//         case 4: return new BTechStudentYear4();
//         default: return nullptr;
//     }
// }
// int main() {
//     int year;
//     cout << "Enter current year of BTech (1-4): ";
//     cin >> year;
//     // Creating the appropriate student object using factory method
//     BTechStudent* student = createStudent(year);
//     if (student) {
//         student->responsibilities();
//         delete student;  // Trigger destructors in the proper order
//     } else {
//         cout << "Invalid year entered." << endl;
//     }
//     return 0;
// }
 