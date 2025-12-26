#include<iostream>
using namespace std;

class Circular{
private:
int *arr;
int n;
int front;
int rear;
public:
Circular(int size)
{
    this->n=size;
    arr=new int[n];
    front=-1;
    rear=-1;
}
void push(int val)
{
//4 cases validity ,1stelement,circular nature,normal case 
 if((front==0&&rear==n-1)||(rear==front-1))
 {
    cout<<"OverFlow"<<endl;
 }
 else if(front==-1&&rear==-1)
 {
      front++;
      rear++;
      arr[rear]=val;
 }
 else if(rear==n-1&&front!=0)
 {
    //circular nature
    rear=0;
    arr[rear]=val;
 }
 else{
    rear++;
    arr[rear]=val;
 }
}

void pop()
{
// 4cases valid ,1st element,circular nature,normal
if(front==-1&&rear==-1)
{
    cout<<"Underflow"<<endl;
}
else if(front==rear)
{
    arr[front]=-1;
front=-1;
rear=-1;
}
else if(front==n-1)
{    arr[front]=-1;
       front=0;
   
}
else{
    arr[front]=-1;
    front++;
}
}

bool isEmpty()
{
 if(front==-1&&rear==-1)
 return true;
 else{
    return false;
 }
}


int getSize()   
{
    if(front==-1&&rear==-1)
    return 0;
else if(rear>=front)
return abs(rear-front)+1;

else{
    return n-front+rear+1;
}
}
int getFront()
{
    if(front==-1)
    cout<<"Queue is empty"<<endl;
    else
    return arr[front];
}
int getBack()
{
    if(rear==-1)
    cout<<"Queue is empty"<<endl;
    else
    return arr[rear];
}
void print()
{
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";

    cout<<endl;
}

};




int main()
{
Circular q(5);
q.push(10);
q.push(20);
q.push(30);
q.push(40);
q.push(50);
q.pop();
q.pop();
q.pop();


q.print();
q.push(10);
q.push(30);

q.print();
cout<<q.getSize();

}