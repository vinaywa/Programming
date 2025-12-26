#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

bool checkodd(int a){
    return a%2!=0;
}
void nodouble(int a){
cout<<2*a<<" ";
}

int main(){

vector<int> ans(6);
ans[0]=11;
ans[1]=21;
ans[2]=30;
ans[3]=40;
ans[4]=10;
ans[5]=11;

// for_each(ans.begin(),ans.end(),nodouble); 1st

// auto it=find(ans.begin(),ans.end(),40); //auto keyword finds iterator type automatically 2nd Find
// cout<<*it;
// auto it=find_if(ans.begin(),ans.end(),checkodd);
// cout<<*it;


    // int target = 10;
    // int an = count(ans.begin(), ans.end(), target);// 3rd
    // cout << an<< endl;


    // int an  = count_if(ans.begin(), ans.end(), checkodd); 4th
    // cout << an << endl;
// sort(ans.begin(), ans.end());   5th

//     for(int a: ans) {
//         cout << a << " ";
//     }
//     cout << endl;
//     reverse(ans.begin(), ans.end());  6th

//     for(int a: ans) {
//         cout << a << " ";
//     }
vector<int> arr(6);
arr[0]=10;
arr[1]=20;
arr[2]=30;
arr[3]=40;
arr[4]=50;
arr[5]=60;

// for(auto i:arr){
//     cout<<i<<" ";
// }
// cout<<endl;

// rotate(arr.begin(),arr.begin()+3,arr.end());

// for(auto i:arr){
//     cout<<i<<" ";
// }
// auto it=partition(ans.begin(),ans.end(),checkodd);
//     for(int a: ans) {
//         cout << a << " ";
//     }





}