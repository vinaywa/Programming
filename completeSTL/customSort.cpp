#include<iostream>
#include <algorithm>
#include<vector>
using namespace std;


class Custom{
public:
bool operator()(int a,int b){
    return a>b;
}
};

int main(){

vector<int> ans={10,20,30,40,50,60};
sort(ans.begin(),ans.end(),Custom());

for(auto i:ans){
    cout<<i<<" ";
}
}