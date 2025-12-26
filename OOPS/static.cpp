#include<iostream>
using namespace std;
class ab{
public:
 static int x,y;
 static void print()
{
    cout<<x<<" "<<y<<endl;
}

};
int ab::x=0;
int ab::y=0;

int main(){
    ab obj1;
    obj1.x=1;
    obj1.y=2;
    // obj1.print();
    ab::print();
    ab obj2;
    obj2.x=12;
    obj2.y=13;
    ab::print();
    //   obj1.print();
    //     obj2.print();


}