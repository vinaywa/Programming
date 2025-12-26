#include<iostream>
using namespace std;
#define PI 3.1459
#define MAXX(x,y) (x>y?x:y)

float area(float r){
    return PI*r*r;
}
float perimeter(float r){
    return 2*PI*r;
}
void fun1(){
    int x=12;
    int y=15;
    int c=MAXX(x,y);
    cout<<c<<endl;
}
void fun2(){
    int x=16;
    int y=15;
    int c=MAXX(x,y);
    cout<<c<<endl;
}


int main(){
    cout<<area(5.45)<<endl;
    fun1();
    fun2();

}