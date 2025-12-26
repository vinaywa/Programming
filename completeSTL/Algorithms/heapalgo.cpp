#include <iostream>
#include <algorithm>
#include<numeric>
#include <vector>
using namespace std;



int main(){
vector<int> ans={77,44,55,66,88};
make_heap(ans.begin(),ans.end());



ans.push_back(99);
push_heap(ans.begin(),ans.end());

for(auto i:ans){
    cout<<i<<" ";
}cout<<endl;
pop_heap(ans.begin(),ans.end());
ans.pop_back();

sort_heap(ans.begin(),ans.end());
for(auto i:ans){
    cout<<i<<" ";
}cout<<endl;





}