#include <iostream>
using namespace std;
int main(){
    int num=5;
    int setbit=0;
    while(num!=0){
        if(num&1){
            setbit+=1;
        }
        num=num>>1;

    }
    cout<<"No of setbits are: "<<setbit;
}