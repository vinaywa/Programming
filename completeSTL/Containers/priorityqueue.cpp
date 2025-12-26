#include <iostream>
#include<queue>
using namespace std;
int main(){

    //creating min heap
    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(10);
    pq.push(50);
    pq.push(5);
    cout<<pq.top();//returns the minimum element 

    // priority_queue<int> ans;
    // //maxelement->max heap sabse upar hoga->Highest priority
    // ans.push(10);
    // ans.push(20);
    // ans.push(50);
    // cout<<ans.top()<<endl;//top returns highest priority element
    // ans.pop();
    //   cout<<ans.top()<<endl;

}