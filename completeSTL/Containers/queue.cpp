#include <iostream>
#include<queue>
using namespace std;


int main(){
queue<int> ans;
ans.push(10);
ans.push(20);
ans.push(30);
// cout<<ans.front()<<" "<<ans.back();
ans.pop();
cout<<ans.front()<<endl;
if(ans.empty()==true){
    cout<<"Queue is empty";
}
else{
    cout<<"Queue is filled";
}
//swap also works here

}