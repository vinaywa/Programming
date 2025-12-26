#include <iostream>
#include <algorithm>
#include<numeric>
#include <vector>
using namespace std;



int main(){



// vector<int> ans(5);
// iota(ans.begin(),ans.end(),110);
// for(int a:ans){
//         cout<<a<<" ";
//     }



    vector <int>dummy={1,2,3,4,5};
    vector<int> result(dummy.size());
    partial_sum(dummy.begin(),dummy.end(),result.begin());
    for(int a:result){
        cout<<a<<" ";
    }



    // vector<int> first={1,2,3};
    //  vector<int> second={3,4,5};
    //  int product=inner_product(first.begin(),first.end(),second.begin(),0);
    //  cout<<product;



// vector<int> ans={1,2,3,4,5};
// int sum=accumulate(ans.begin(),ans.end(),0);
// cout<<sum;

}