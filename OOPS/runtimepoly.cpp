#include<iostream>
#include<bits/stdc++.h>
using namespace std;


class Car{
public:
virtual void start()=0; //Pure Virtual Functions
    

virtual void stop()=0;
    


};
class Innova: public Car{
void start(){
    cout<<"Innova Started"<<endl;
}
void stop(){
    cout<<"Innova Stopped"<<endl;
}
};
class Swift: public Car{
void start(){
    cout<<"Swift Started"<<endl;
}
void stop(){
    cout<<"Swift Stopped"<<endl;
}
};
class Shape
{
public:
   virtual void draw() // final
    {
        cout << "Generic drawing..." << endl;
    }
};

class Circle : public Shape
{
public:
    void draw()
    {
        cout << "Circle drawing..." << endl;
    }
};

class Rectangle : public Shape
{
public:
    void draw()
    {
        cout << "Rectangle drawing..." << endl;
    }
};

class Triangle : public Shape
{
public:
    void draw()
    {
        cout << "Triangle drawing..." << endl;
    }
};

void ShapeDrawing(Shape *s)
{
    s->draw(); // draw is polymorphic
}

int main(){

Shape c;
ShapeDrawing(&c);
Circle d;
Triangle t;
ShapeDrawing(&d);
ShapeDrawing(&t);
// Car *a=new Innova();
// a->start();
// a->stop();
// // delete a;
// a= new Swift();
// a->start();
// a->stop();




}