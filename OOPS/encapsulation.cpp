#include <iostream>
#include <string>
using namespace std;
class Student{
    //attributes
    public:
    int id;
    string name;
       int no;
    private:
    string gf;
     int age;
    float *gpa;
    //ctor
    public:
//getter and setter
void setGpa(float a){
    *this->gpa=a;
}
float getGpa(){
    return *this->gpa;
}
int getAge(){
    return this->age;
}
    Student(){
        cout<<"Default ctor is called"<<endl;
    }

    Student(int id,int age,string name,int no,float gpa,string gf){
        cout<<"Parameterised ctor is called"<<endl;
          this->id=id;  
         this->age=age;
         this->name=name;
         this->no=no;
         this->gpa=new float(gpa);
         this->gf=gf;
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
    private:
    void gfchatting(){
        cout<<this->name<<" "<<"Gf se baate or time barbad"<<endl;
    }
public:
    //dtor is we dont write destructor compiler itself inserts it
    ~Student(){
         cout<<"Default dtor is called"<<endl;
         delete this->gpa;
    }
};
int main(){
 Student A(42,18,"Vinay",5,9.05,"Noone");
//  cout<<A.gfchatting();
//  cout<<A.age;
//Make ctor and dtor public and add access modifiers to encapsulate or hide desired data;

//For perfectly encapsulated class we use getter and setter methods;
// A.gpa();
// A.setGpa(9.7);
// cout<<A.getGpa();

// cout<<A.getAge();
}