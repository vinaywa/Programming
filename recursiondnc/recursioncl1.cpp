#include <iostream>
#include <cmath>
using namespace std;
// int Recursionkaans(int n){
//     if(n==0||n==1)
//     return 1;
    
//         int recursivecall=Recursionkaans(n-1);
//         int finalans=n*recursivecall;
//         return finalans;
    
// }
void printno(int n){
    if(n==0)
    return;
         printno(n-1);
        cout<< n <<" ";
      
    

}
int power(int n){
    if(n==0)
    return 1;
    else 
    return 2*power(n-1);
    

}
int main(){
    // int n;
    // cout<<"Enter n"<<endl;
    // cin>>n;
    // int result =Recursionkaans(n);
    // cout<<"The ans of recursion is: "<<result<<endl;
    // printno(5);
    // cout<<power(10);

}