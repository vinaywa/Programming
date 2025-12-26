#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class ab{
public:
int x;
int *y;
ab(int _x,int _y) : x(_x),y(new int(_y)){}
//Dumb Copy Ctor:It makes shallow copy;
// ab(const ab &obj){
//     x=obj.x;
//     y=obj.y;
// }
//Smart Deep copy

ab(const ab &obj){
    x=obj.x;
    y=new int(*obj.y);
}
void print(){
    cout<<"X is: "<<x<<endl;
    cout<<"Y ptr is: "<<y<<endl;
    cout<<"*Y is: "<<*y<<endl;
}
~ab(){
    delete y;
}
};

int main(){
    ab obj1(1,2);
    obj1.print();
    ab obj2=obj1;
    obj2.print();
    // *obj1.y=30;
    // obj2.print();
    // obj1.print();
//    ab *a=new ab(1,2);
//    ab b=*a;
//    delete a;
//    b.print();
//    return 0;
}