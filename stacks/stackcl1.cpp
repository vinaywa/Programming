#include<iostream>
// #include<stack>
using namespace std;
class Stack{
  public:
    int *arr;
    int size;
    int top;
    Stack(int capacity)
    {
          arr=new int[capacity];
          for(int i=0;i<capacity;i++)
          {
            arr[i]=0;
          }
          size=capacity;
          top=-1;
    }
    void push(int value)
    { 
        if(top==size-1)
        {
         cout<<"Stack Overflow"<<endl;
        }
        else{
         top++;
         arr[top]=value;
        }
    }
    void pop()
    {
        if(top==-1)
        {
         cout<<"Stack Underflow"<<endl;
        }
        else{
      arr[top]=-1;
      top--;
        }
    }
    int getSize()
    {
        return top+1;
    }

    bool isEmpty()
    {
        if(top==-1)
        return true;
               
        return false;
    }
    int getTop()
    {
        if(top==-1)
        {
            cout<< "Not possible no element present";
            return -1;
        }
        return arr[top];
    }
    void print()
    {
        cout<<"Printing stack"<<endl;
        for(int i=0;i<size;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl; 
    }

};



int main()
{
Stack s(5);
s.print();
s.push(10);
// s.print();
s.push(20);
// s.print();
s.push(30);
// s.print();
s.push(40);
// s.print();
s.push(50);
s.print();
// s.pop();
// s.print();
// s.push(60);
// s.print();
// cout<<s.getSize()<<endl;
// cout<<s.getTop()<<endl;
// cout<<s.isEmpty()<<endl;
// s.pop();
// cout<<s.getTop()<<endl;
// cout<<s.getSize()<<endl;
// s.print();
// Stack r(5);
// r.getTop();
    //STL 
//     stack<int>ans;

//     ans.push(10);
//     ans.push(20);
//     ans.push(30);
   
//    cout<<ans.size()<<endl;
// cout<<ans.top();/
// ans.pop();
// cout<<ans.top();





}