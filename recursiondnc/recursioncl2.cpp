// #include <iostream>
// using namespace std;
// // int Mininarray(int a[],int size,int &mini,int index){

// // if(index==size){
// //     return;
// // }
// // mini=min(mini,a[index]);
// // Mininarray(a,size,mini,index+1);
// // return mini;
// // }
// void Printevenno(int a[],int size,int index){
// if(index==size){
//     return;
// }
// if(a[index]%2==0){
//     cout<<a[index]<<' ';

// }
// Printevenno(a,size,index+1);
// }
// int main(){
// int a[]={11,21,50,61,35};
// int size=5;
// int index=0;
// // int mini=INT_MAX;
// Printevenno(a,size,index);
// // cout <<Mininarray(a,size,mini,index);
// }
#include <iostream>
using namespace std;
void printarray(int a[],int size,int index){
    if(index==size)
    return;
    cout<<a[index]<<" ";
    printarray(a,size,index+1);

}
void maxInarray(int a[],int size,int index,int &maxi){
    if(index==size)
    return;
    maxi=max(maxi,a[index]);
    maxInarray(a,size,index+1,maxi);
    // cout<<maxi;

}
bool searchInarray(int a[],int size,int index,int target){
if(index>=size){
    return false;
}
if(a[index]==target){
return true;
}
bool ans=searchInarray(a,size,index+1,target);
return ans;
}
void printevenno(int a[],int size,int index){
    if(size==index)
    return;
    // if(a[index]&1)//for odd number
    if(a[index]%2!=0)
    cout<<a[index]<<' ';
    printevenno(a,size,index+1);
}
void DigitSep(int n){
    //base case
    if(n==0)
    return;
      //recursion
    int newnum=n/10;
    DigitSep(newnum);
    //separation of remainder
    int digit=n%10;
    cout<<digit<<' ';
  
    
}
int binarysearchrecursive(int a[],int size,int s,int e,int target){
    if(s>e)
    return -1;
    int mid=(s+e)/2;
    if(a[mid]==target)
    return mid;
    if(target>a[mid])
    return binarysearchrecursive(a,size,mid+1,e,target);
    else
    return  binarysearchrecursive(a,size,s,mid-1,target); 

}
bool CheckSort(int a[],int size,int index){
   if(index==size-1)
   return true;
   bool curentAns=false;
   bool recursionkaans=false;
   if(a[index+1]>a[index])
   {
    curentAns=true;
   }
   //recursion ka case
   recursionkaans=CheckSort(a,size,index+1);
   return(curentAns&&recursionkaans);


}
int main(){
    int a[]={10,21,33,44,55};
    int size=5;
    // int s=0;
    // int e=size-1;
    // int  target=44;
    // int ans=binarysearchrecursive(a,size,s,e,target);
    // cout<<"The index is: "<<ans;
    int index=0;
     if(CheckSort(a,size,index))
     cout<<"True"<<endl;
     else
     cout<<"False";

    // int n=389;
    // DigitSep(n);
    // int target=80;
    // printevenno(a,size,index);
    // if(searchInarray(a,size,index,target))
    // cout<<"Found"<<endl;
    // else
    // cout<<"Not Found"<<endl;

    // int maxi=INT_MIN;
    // printarray(a,size,index);
    // maxInarray(a,size,index,maxi);
    // cout<<maxi;
}