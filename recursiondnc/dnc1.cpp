#include<iostream>
#include<vector>
using namespace std;
void mergeSortedArrays(int arr[], int sizeArr, int brr[], int sizeBrr, vector<int> &ans) {

  int i = 0;
  int j = 0;
  // i-> arr;
  //j -> brr;

  //jab tak i and j arrays k bounds k andar hai
  while( i < sizeArr && j < sizeBrr) {
    if(arr[i] < brr[j]) {
      ans.push_back(arr[i]);
      i++;
    }
    else {
      ans.push_back(brr[j]);
      j++;
    }
  }

  //agar main yaha tk aagya 
  //toh 2 cases ho skte h 
  //1 case -> arr me still elements bache hai
  while(i < sizeArr) {
    ans.push_back(arr[i]);
    i++;
  }
  //2 case -> brr me still elements bache hai
  while(j < sizeBrr) {
    ans.push_back(brr[j]);
    j++;
  }

}
void merge(int arr[],int s,int e,int mid)
{
    int leftSize=mid-s+1;
    int rightSize=e-mid;
    int *leftarr=new int [leftSize];
    int *rightarr=new int [rightSize];
    int index=s;

for(int i=0;i<leftSize;i++)
{
    leftarr[i]=arr[index];
    index++;

}
index=mid+1;
for(int i=0;i<rightSize;i++)
{
    rightarr[i]=arr[index];
    index++;
}
int i=0;
int j=0;
int mainindex=s;
while(i<leftSize && j<rightSize)
{
     if(leftarr[i]>rightarr[j])
     {
        arr[mainindex]=rightarr[j];
        j++;
       
     }
     else{
        arr[mainindex]=leftarr[i];
        i++;
        
     }
     mainindex++;
}
while(i<leftSize)
{
     arr[mainindex]=leftarr[i];
        i++;
        mainindex++;
}
while(j<rightSize)
{
    arr[mainindex]=rightarr[j];
    j++;
    mainindex++;
}

delete[] leftarr;
delete[] rightarr;
}
void mergeSort(int arr[],int s,int e)
{
    //base case
    if(s>=e)
    return;
    int mid=(s+e)/2;
    //left part solve
    mergeSort(arr,s,mid);
    //right part solve
    mergeSort(arr,mid+1,e);
    //merge krdo
    merge(arr,s,e,mid);
}
int main()

//Merge two sorted arrays
{

//   int arr[] = {10,30,50,70};
//   int sizeArr = 4;

//   int brr[] = {20,40,60,80,90,100};
//   int sizeBrr = 6;

//   vector<int> ans;
// //   mergeSortedArrays(arr,sizeArr, brr, sizeBrr, ans);
//   //printing ans
//   for(int num: ans) {
//     cout << num << " ";
//   }
int brr[8]={20,80,30,50,60,70,10,40};
int s=0;
int e=7;

mergeSort(brr,s,e);
 for(int i=0;i<8;i++)
 {
    cout<<brr[i]<<" ";
 }
}