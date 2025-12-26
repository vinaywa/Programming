#if !defined(BIRD_H)
#define BIRD_H

#include <iostream>
using namespace std;
class Bird{
public:
virtual void fly()=0;
virtual void eat()=0;
// classes that inherits this class has to implement the fly and eat function;
};

class sparrow: public Bird{
  public:
  void fly(){
    cout<<"sparrow is flying"<<endl;
  }
  void eat(){
    cout<<"sparrow is eating"<<endl;
}
};
class bulbul: public Bird{
public:
 void fly(){
    cout<<"bulbul is flying"<<endl;
  }
  void eat(){
    cout<<"bulbul is eating"<<endl;
}


};

#endif // BIRD_H
