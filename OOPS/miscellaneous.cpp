#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Student{
    
    //    mutable int x;//made mutable for debugging purposes;
    int x;
      int *y;
      int z;
        public:
    //   Student(){
    //      x=0;
    //      y=new int(0);
         
    //   }
    //   Student(int _x,int _y,int _z=0){  //this is default argument
    //      x=_x;
    //      y=new int(_y);
    //      z=_z;
    //   }
    Student(int _x,int _y,int _z=0) : x(_x),y(new int(_y)),z(_z){
 cout<<"Iitizilting list"<<endl;
 *y=*y*10;
    }

    

      int getx() const
      {
        // x=12;
        return x;
      }
      void setx(int val){
      x=val;
      }
      int gety() const{
        return *y;
      }
      void sety(int val){
      *y=val;
      }
    int getz() const 
      {
        return z;
      }
      



};
void call(const Student &a){
    cout<<a.getx()<<" "<<a.gety()<<" "<<a.getz();

}

// int x=40;
int main(){
    // ::x=45;// Accessing Global Scoped variable
    // int x=4;
    // cout<<x<<endl;
    // cout<<::x<<endl;
    // {
    //     int x=56;
    //     cout<<x<<endl;
    //       cout<<::x<<endl;

    // }


    // Const
    // const int x=12;
    //const with pointers
    // const int *a=new int(2); //const data,non const pointer
    // // int const *a=new int(2);// same work as line above
    // cout<<*a<<endl;
    // int b=12;
    // a=&b;//Pointer can be reassigned
    // cout<<*a<<endl;
//const pointer but non const data
// int *const a=new int(3);
// cout<<*a<<endl;
// *a=15;
// cout<<*a<<endl;
//const pointer and const data
// const int *const a=new int(2);
// *a=10;//error
// int b=45;
// a=&b;//error



Student a(1,2,10);
call(a);






}