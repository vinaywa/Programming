#include <iostream>
#include <string>
using namespace std;
class Student{
    //attributes
    public:
    int id;
    int age;
    string name;
    int no;
    int *gpa;

    //ctor
    Student(){
        cout<<"Default ctor is called"<<endl;
    }

    Student(int id,int age,string name,int no,float gpa){
        cout<<"Parameterised ctor is called"<<endl;
          this->id = id;  
         this-> age=age;
         this-> name=name;
         this-> no=no;
         this->gpa=new int(gpa);
    }
     Student(const Student &Obj){
        cout<<"Copy ctor is called"<<endl;
          this->id = Obj.id;
         this-> age=Obj.age;
         this-> name=Obj.name;
         this-> no=Obj.no;
    }
    //behaviour --Method -- functions
    void sleep(){
        cout<<this->name<<" "<<"Sleeping"<<endl;
    }
    void bunk(){
        cout<<this->name<<" "<<"Bunking"<<endl;
    }
    void study(){
        cout<<this->name<<" "<<"Studying"<<endl;
    }

    //dtor is we dont write destructor compiler itself inserts it
    ~Student(){
         cout<<"Default dtor is called"<<endl;
         delete this->gpa;
    }
};
int main(){
    //Not so good way
    // Student A;
    // A.name="vinay";
    // A.age=19;
    // A.no=5;
    // A.study();

    //using parameterised ctor
    // Student A(22,18,"Vinay",5);
    // cout<<A.age<<" "<<A.name<<endl;
        // Student B(21,15,"Vansh",1);
        // B.sleep();

    //copy ctor
    // Student C=A;
    // Student C(A);
    // cout<<C.name<<" "<<A.name<<endl;

    Student *A=new Student(22,18,"Vinay",5,9.05);
    cout<<A->age<<" "<<A->gpa<<endl;
    // A->study();
    delete A;


}