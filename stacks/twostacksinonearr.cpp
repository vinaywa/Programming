#include<iostream>
#include<stack>
using namespace std;
class Stack{
public:
int *arr;
int size;
int top1;
int top2;
Stack(int capacity)
{
    arr=new int[capacity];
       size=capacity;
    for(int i=0;i<size;i++)
    {
        arr[i]=0;
    }
 
    top1=-1;
    top2=size;
}
void push1(int value)
{
    if(top2-top1==1)
    {
        cout<<"Stack Overflow"<<endl;
    }
    else{
        top1++;
       arr[top1]=value;
    }
}
void push2(int value)
{
    if(top2-top1==1)
    {
        cout<<"Stack overflow"<<endl;

    }
    else{
        top2--;
        arr[top2]=value;
    }
}
void pop1()
{
    if(top1==-1)
    {
        cout<<"Invalid stack1 is empty"<<endl;

    }
    else{
        arr[top1]=0;
        top1--;
    }
}
void pop2()
{
    if(top2==size)
    {
        cout<<"Invalid stack2 is empty"<<endl;
    }
    else{
        arr[top2]=0;
        top2++;
    }
}
void print()
{
    cout<<"Top1: "<<top1<<endl;
    cout<<"Top2: "<<top2<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}


};



void recursivecall(stack<int>&s,int count,int size)
{
if(count==size/2){
    cout<<s.top()<<" ";
return;
}
//1 case mine
int ele=s.top();
s.pop();
recursivecall(s,count+1,size);
count--;
s.push(ele);

}
void insertatbottom(stack<int>&s,int size,int value)
{
    if(s.empty())
    {
     s.push(value);
     return;
    }
    //1 case mera
     int ele=s.top();
     s.pop();
     insertatbottom(s,size,value);
     s.push(ele);

}
int main(){
// Stack s(5);
// s.push1(10);
// s.push1(20);
// s.push1(30);
// s.push2(50);
// s.push2(60);
// s.push2(70);
// //perfect 
// s.pop2();
// s.pop1();
// s.print();
// stack<char>ans;
// string name="vinaywalia";
// for(int i=0;i<name.length();i++)
// {
//    ans.push(name[i]);
// }
// while(!ans.empty())
// {
//     cout<<ans.top();
//     ans.pop();
// }


//middle element in stack by recusion
stack<int>s;
s.push(10);
s.push(20);
s.push(30);
s.push(40);
s.push(50);
// recursivecall(s,0,s.size());
// cout<<"Before"<<endl;
// while(!s.empty())
// {
//     cout<<s.top()<<" ";
//     s.pop();
// }
// cout<<endl;

//insertatbottom krna hai
// cout<<"After"<<endl;
insertatbottom(s,s.size(),25);
while(!s.empty())
{
    cout<<s.top()<<" ";
    s.pop();
}


}