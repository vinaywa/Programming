#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> ans;
    ans.push(10);
    ans.push(20);
    ans.push(30);
   
    ans.pop();

     cout<<ans.top()<<endl;
     if(ans.size()!=0){
        cout<<"Stack is filled";
     }
}