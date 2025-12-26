#include <iostream>
#include <string>
#include <vector>
#include<algorithm>
#include "bird.h"
using namespace std;

void birddoessomething(Bird *&bird){
bird->fly();
bird->eat();
bird->fly();

}
int main(){
Bird *bird=new bulbul();
birddoessomething(bird);
}