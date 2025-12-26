#include <iostream>
#include <map>
#include<unordered_map>
using namespace std;

int main(){
//Ordered map sorts element lexographically only based on keys
map<int,string> tony;
tony.insert(make_pair(3,"volvo"));
tony.insert(make_pair(2,"BMW"));
tony.insert(make_pair(1,"Mercedes"));

map<int,string>::iterator it=tony.begin();
while(it!=tony.end()){
    pair<int,string> p=*it;
    cout<<p.first<<" "<<p.second<<endl;
    it++;
}





    //creation
//     unordered_map<string,string> ans;
//     //Insertion
// ans["in"]="india";//method 1
// ans.insert(make_pair("It","Italy"));//Method 2
// pair<string,string> pi;
// pi.first="us";
// pi.second="United States";
// ans.insert(pi);//Method 3

// ans.at("in")="Indonesia";
// ans["in"]="Ireland";
// ans.erase("It");
// cout<<ans["in"];
// cout<<ans.size()<<endl;
// ans.clear();
// cout<<ans.size()<<endl;
// if(ans.find("i")!=ans.end()){
//     cout<<"Key found"<<endl;
// }
// else{
//     cout<<"Key not Found";
// }
// if(ans.count("in")==0){
//     cout<<"key not found"<<endl;
// }
// else{
//     cout<<"Key found";
// }
// unordered_map<string,string>::iterator it=ans.begin();
// while(it!=ans.end()){
//     pair<string,string> p=*it;
//     cout<<p.first<<" "<<p.second<<endl;
//     it++;
// }








}