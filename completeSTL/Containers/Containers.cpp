#include <iostream>
#include <vector>
using namespace std;

int main(){
     //creation
     vector<int> number;
     vector <int> m(15);//Vector having 15 blocks
     vector<int> n(15,10);// vector having 15 blocks initiaized with 10
    // for(auto i:n){
    //     cout<<i<<" ";
    // }
    vector<int> l;
    // cout<<l.max_size()<<endl;
    // cout<<l.capacity()<<endl;
    //  l.reserve(8);
    // cout<<l.capacity()<<endl;
    number.push_back(1);
    number.push_back(2);
    number.push_back(3);
    number.push_back(4);
      number.push_back(5);
      // for(auto i:number){
      //   cout<<i<<" ";
      // }
      // vector<int>::iterator it=number.begin();
      // while(it!=number.end()){
      //   cout<<*it<<" ";
      //   it++;
      // }
   
  //  vector<int>::iterator it=number.begin();
  //  while(it!=number.end()){
  //   cout<<*it<<" ";
  //   it++;
  //  }
      // number.insert(number.begin(),5);
      // number.clear();
      // cout<<number.size();
    //   cout<<number[0]<<endl;
      number.erase(number.begin()+2);    //erase(1st iterator,2nd iterator);
for(auto i:number){
  cout<<i<<" ";
}
    // vector1.swap(vector2);
    //Elements of first vector will be swapped with elements of 2nd vector
    //   cout<<number[0];
    //   cout<<number.at(4)<<endl;
    // cout<<number.capacity()<<endl;



    // cout<<"Size: "<<number.size()<<endl;
    // number.pop_back();
    // cout<<"Size: "<<number.size()<<endl;
    // cout<<*number.begin()<<endl;
    // cout<<number.front()<<endl;
    // cout<<number.back()<<endl;


// vector<vector<int>> ans(4,vector<int>(4,0));
// int rowsize=ans.size();
// int colsize=ans[0].size();


// vector<vector<int>> jag(4);
// jag[0]=vector<int>(4,2);
// jag[1]=vector<int>(2,3);
// jag[2]=vector<int>(5,9);
// jag[3]=vector<int>(3,5);

// for(auto row:jag){
//   for(auto i:row){
//     cout<<i<<" ";
//   }
//   cout<<endl;
// }

}