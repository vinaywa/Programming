#include <iostream>

using namespace std;

class Add
{
public:
    // x, y, two int addition
    int sum(int x, int y)
    {
        cout << "Sum of 2 int" << endl;
        return x + y;
    }

    // x, y, z, three int add
    int sum(int x, int y, int z)
    {
        cout << "Sum of 3 int" << endl;
        return x + y + z;
    }

    // double add
    double sum(double x, double y)
    {
        cout << "Sum of 2 doubles" << endl;
        return x + y;
    }
};



class Complex{

public:
int img;
int real;
Complex(){
    img=real=-1;
}

Complex operator +(const Complex &b){
    Complex temp;
    temp.real=this->real+b.real;
    temp.img=this->img+b.img;
    return temp;
}
Complex operator - (const Complex &b){
Complex temp;
temp.real=this->real-b.real;
temp.img=this->img-b.img;
return temp;
}
bool operator == (const Complex &b){
    return (this->real==b.real)&&(this->img==b.img);
}

Complex(int r,int im){
this->real=r;
this->img=im;
}
void printf(){
    cout<<"["<<this->real<<"+i"<<this->img<<"]"<<endl;
}




};
int main(){


Complex A(5,5);
Complex B(5,5);
Complex C=A+B;
Complex D=A-B;
bool a=A==B;
cout<<a;
// D.printf();
// C.printf();
// A.printf();

    // Add a;
// cout<<a.sum(5.2,5.3,6.3);

}