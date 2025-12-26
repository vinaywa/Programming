#include<iostream>
using namespace std;
class first{

public:
 virtual void display(){
    cout<<"Display of first class"<<endl;
}
};
class second : public first{
public:
void display(){ //overriding should be exact copy from base class
    cout<<"Display of second class"<<endl;
}
};







int main(){
// second a;
first *a=new second(); // pointer ka call hoga member function
a->display();
// a.display(5);
// if i want to call previous method
// a.first::display();
}