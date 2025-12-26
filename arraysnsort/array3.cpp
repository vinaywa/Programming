#include <iostream>//searhing in 2D array /rowwisesum columnwisesum and diagnolsum
using namespace std;
int minimumIn2D(int a[][3],int rowsize,int colsize){
int minAns=INT_MAX;
for(int i=0;i<rowsize;i++){
    for(int j=0;j<colsize;j++){
        minAns=min(a[i][j],minAns);
    }
}
return minAns;
}
int maxIn2D(int a[][3],int rowsize,int colsize){
int maxAns=INT_MIN;
for(int i=0;i<rowsize;i++){
    for(int j=0;j<colsize;j++){
        maxAns=max(a[i][j],maxAns);
    }
}
return maxAns;
}
void rowwisesum(int arr[][3],int rowsize,int colsize){
    for(int i=0;i<rowsize;i++){
        int sum=0;
        for(int j=0;j<colsize;j++){
            sum=sum+arr[i][j];
        }
        cout<<"sumis: "<<sum<<endl;
    }
}
void colwisesum(int arr[][3],int rowsize,int colsize){
    for(int i=0;i<colsize;i++){
        int sum=0;
        for(int j=0;j<rowsize;j++){
            sum=sum+arr[j][i];
        }
        cout<<"sumis: "<<sum<<endl;
    }
}
void diagnolsum(int arr[][3],int rowsize,int colsize){
     int sum=0;
    for(int i=0;i<rowsize;i++){
       
        for(int j=0;j<colsize;j++){
            if(i==j)
            sum=sum+arr[i][j];
        }
   
    }
         cout<<"sumis: "<<sum<<endl;
}
 bool hasArrayTwoCandidates(vector<int>& arr, int x) {
        // code here
        int n=arr.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(arr[i]+arr[j]==x)
                return true;
            }
        }
        return false;
    }
int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int rowsize=3;
    int colsize=3;
    // rowwisesum(arr,rowsize,colsize);
    //  colwisesum(arr,rowsize,colsize);
    diagnolsum(arr,rowsize,colsize);
// int target=60;
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         if(a[i][j]==target)
//         cout<<i<<","<<j;
//     }
// }
// cout<<minimumIn2D(a,rowsize,colsize)<<","<<maxIn2D(a,rowsize,colsize);
}
