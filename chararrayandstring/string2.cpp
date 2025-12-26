#include<iostream>
#include <string>
using namespace std;
string adjacentduplicate(string str){
    int n=str.length();
    string ans="";
    for(int i=0;i<n;i++){
        char currentchar=str[i];
        if(ans.empty()){
            ans.push_back(currentchar);
        }
        else if(str[i]==ans.back()){
            ans.pop_back();
        }
        else if(str[i]!=ans.back()){
            ans.push_back(currentchar);
        }
    }
    return ans;
}
string removesubstring(string full,string pattern){
    while(full.find(pattern)!=-1){  //string::npos this can also be used to reference to invalid index
        full.erase(full.find(pattern),pattern.length()); // erase ke 2 arguments starting index and ending index
        //find ek valid index or starting index return karega ya phir npos ya -1 return karega

    }
    return full;
}





int main(){

string str;
 getline(cin,str);
//  string str2;
//   getline(cin,str2);

 cout<<adjacentduplicate(str);
// cout<<removesubstring(str,str2);


}
