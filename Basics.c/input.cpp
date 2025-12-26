// C++ program to show that we can access a global variable
// using scope resolution operator :: when there is a local 
// variable with same name 
// #include<iostream> 
// using namespace std;

// int x; // Global x

// int main()
// {
// int x = 10; // Local x
// cout << "Value of global x is " << ::x;
// cout << "\nValue of local x is " << x; 
// return 0;
// }
// #include <iostream>
// #include <cmath>
// using namespace std;
// int decimaltobinary(int n){
//     int binary=0;
//     int i=0;
//     //1010~10
//     while(n){
//         int bit =n%2;
//         binary= binary+bit*pow(10,i++);
//         n/=2;
//     }
//     return binary;
// }
// int main(){
//     int n;
// cout<<"Enter n: "<<endl;
// cin>>n;
// cout<<decimaltobinary(n)<<endl;
  

// }
#include <iostream>
#include <cmath>
using namespace std;
int binarytodecimal(int n){
    int decimal=0;
    int i=0;
    //1010~10
    while(n){
        int bit =n%10;
        if(bit==1)
        decimal= decimal+bit*pow(2,i);
        
        n/=10;
        i++;
    }
    return decimal;
}
int main(){
    int n;
cout<<"Enter n: "<<endl;
cin>>n;
cout<<binarytodecimal(n)<<endl;

}