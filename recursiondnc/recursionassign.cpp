#include<bits/stdc++.h>
using namespace std;
void lastoccurltr(string &s,char x,int index,int &ans)
{
if(index>=s.length())
return;

if(s[index]==x){
    ans=index;

}
lastoccurltr(s,x,index+1,ans);


}
void lastoccurrtol(string &s,char x,int index,int &ans)
{
if(index<0)
return;
if(s[index]==x){
ans=index;
return;
}
lastoccurrtol(s,x,index-1,ans);
}
void reverseRE(string &a,int l,int h)
{
if(l>=h)
return;
swap(a[l],a[h]);
reverseRE(a,l+1,h-1);
}
bool palindromecheck(string &a,int l,int h)
{
if(l>=h)
return true;
if(a[l]==a[h])
{
    return palindromecheck(a,l+1,h-1);
}
else{
    return false;
}

}
// for(int i=0;i<end;i++)
// {
//     for(int j=i;j<end;j++){
//        for (int k = i; k <= j; k++)
//                 cout << arr[k] << " ";
//              cout << endl;
//     }
   
// }  printing subarrays iteratively
void printsubarrays(vector<int>&arr,int start,int end)
{
if(end>arr.size()-1){
    start=start+1;
end=start;
}
if(start>arr.size()-1)
return;

for(int i=start;i<=end;i++){
cout<<arr[i]<<" ";

}
cout<<endl;
printsubarrays(arr,start,end+1);


}
int main()
{
    // string s="abcddedg";
    // char x='a';
    // int ans=-1;
    // lastoccurltr(s,x,0,ans);
    // lastoccurrtol(s,x,s.length()-1,ans);
    // string a="nitin";
 
    // reverseRE(a,0,a.length()-1);
    // cout<<a;
    // if(palindromecheck(a,0,a.length()-1)){
    //     cout<<"valid palindrome";
    // }
    // else{
    //     cout<<"Invalid palindrome";
    // }
// vector<int>arr={1,2,3,4,5};
// int start=0,end=start;
// printsubarrays(arr,start,end);


  

}