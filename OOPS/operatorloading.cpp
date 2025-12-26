#include<bits/stdc++.h>
using namespace std;
// class Complex{
// public:
// int real;
// int img;
// public:
// Complex(int x=0,int y=0){
//     real=x;
//     img=y;
// }
// Complex operator +(Complex &x){
// Complex temp;
// temp.real=real+x.real;
// temp.img=img+x.img;
// return temp;
// }

// };


class Complex {
private:
    int real, imag;

public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}

    // Friend function for operator overloading
    friend Complex operator + (const Complex& c1, const Complex& c2);

    // void display() const {
    //     cout << real << " + " << imag << "i" << endl;
    // }
    // we want to overload insertion operator << so that cout<<c3 will work and we will not need display function

         friend ostream &operator <<(ostream &o,Complex&c);
};

// Friend function to overload the + operator
Complex operator + (const Complex& c1, const Complex& c2) {
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

 ostream &operator <<(ostream &o,Complex&c){
    o<<c.real<<" +i"<<c.imag;
    return o;
 }





int main()
{
// Complex c1(2,4);
// Complex c2(2,5);
// Complex c3;
// c3=c1+c2;

// cout<<c3.real<<" + i"<<c3.img;
  Complex c1(1, 2), c2(3, 4);
    Complex c3 = c1 + c2;  // This calls the friend function operator +
    // c3.display();  // Output: 4 + 6i
cout<<c3;
    return 0;
}