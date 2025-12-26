#include <iostream>
#include <string>
using namespace std;
// class Person
// {
//   public:
//   string name;
//   string color;
//   int number_of_eyes;
//   int debut_year;
// Person(string _name,string _color,int no_of_eye,int d_year){
//   this->name=_name;
//   this->color=_color;
//   this->number_of_eyes=no_of_eye;
//   this->debut_year=d_year;
// }
  
// };
// class Actor : public Person
// {
//   public:
// Actor(string _name,string _color,int no_of_eye,int d_year): Person(_name,_color,no_of_eye,d_year){

// }
// void toString(){
// cout<<"The person "<<name<<" is an Actor. "<<"He is "<<color<<" in color, has "
// <<number_of_eyes<<" eyes and debut in "<<debut_year;
// }
// };
// class Actress : public Person
// {
//   public:
// Actress(string _name,string _color,int no_of_eye,int d_year): Person(_name,_color,no_of_eye,d_year){
 
// }
// void toString(){
// cout<<"The person "<<name<<" is an Actress. "<<"She is "<<color<<" in color, has "
// <<number_of_eyes<<" eyes and debut in "<<debut_year;
// }
// };
// int main(){
//   // Person A;
//   Actor actor("Vinay","Brown",2,2003);
//   actor.toString();

// }
#include<iostream>

using namespace std;

class Bill
{
  public:
  int item_price;
  int quantity;
  int no_of_k2;
  int no_of_500;
  int no_of_100;
  int no_of_50;
  int no_of_10;
  Bill(){
    
  }
  Bill (int _item,int quan,int k,int no_of_5,int no_of_hun,int no_of_fif,int no_of_ten){
    this->item_price=_item;
    this->quantity=quan;
    this->no_of_k2=k;
    this->no_of_500=no_of_5;
    this->no_of_100=no_of_hun;
    this->no_of_50=no_of_fif;
    this->no_of_10=no_of_ten;
  }
};

class Cash : public Bill
{
  public:
  Cash(){

  }
// Cash(int _item,int quan,int k,int no_of_5,int no_of_hun,int no_of_fif,int no_of_ten)
// :Bill(_item,quan,k,no_of_5,no_of_hun,no_of_fif,no_of_ten){

// }
 int get_cash()
 {
 	// Complete the input function, dont change the name.
    return no_of_k2*2000+no_of_500*500+no_of_100*100+no_of_50*50+no_of_10*10;
    
 }

 void display()
 {
 if(get_cash()>item_price*quantity){
 cout<<"Clear";
 }
 else{
 cout<<"Need to pay: "<<item_price*quantity-get_cash();
 }
 	// Complete the display function, dont change the name.
 }

};
int main(){
  // Cash c(1000,100,4,0,0,0,10);
  // c.display();
  Bill b(1000,100,4,0,0,0,10);
  Cash b;
}