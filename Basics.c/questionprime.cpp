
#include<bits/stdc++.h>
using namespace std;
bool isprime(int n){
    if(n<=1) return false;
    for(int i=2;i*i<=n;i++){
    if(n%i==0) return false;
    }
    return true;
}
int main(){
    // int n=2;
    // cout<<isprime(n);

//    int n,m,i=2;
//    cin>>n>>m;
//   vector<int>ans;
       
//      while(i<=n){
//          if(isprime(i)&&ans.size()<m){
//              ans.push_back(i);
//              i++;
//          }
//          else
//          i++;
//      }
   
//    for(auto i:ans)
//    cout<<i<<endl;

int a=36,b=60;
int result=min(a,b);
int hcf=1;
// while(result>0){
//     if(a%result==0&&b%result==0)
//   break;
//     result--;

// }
for(int i=1;i<=result;i++)
{
    if(a%i==0&&b%i==0){
     hcf=i;
    }
}
cout<<hcf;
}

    

