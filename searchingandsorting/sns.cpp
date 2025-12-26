#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
bool binarysearch(int arr[],int n,int target){
int s=0;
int e=n-1;
int mid=(s+e)/2;
while(s<=e){
    if(arr[mid]==target)
    return true;
   if(arr[mid]<target){
        s=mid+1;
    }
   if(arr[mid]>target){
        e=mid-1;
    }
    mid=(s+e)/2;

}
return false;
}
int lastoccurence(int arr[],int n,int target){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
      int ansIndex=0;
    while(s<=e){ //stopping condition
  
    if(arr[mid]==target){
        ansIndex=mid;
        s=mid+1;// last occurence
    
    }
    if(arr[mid]>target){
        e=mid-1;
    }
    if(arr[mid]<target){
        s=mid+1;
    }
     mid=s+(e-s)/2;

    }
    return ansIndex;
}
int Firstoccurence(int arr[],int n,int target){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
      int ansIndex=0;
    while(s<=e){ //stopping condition
  
    if(arr[mid]==target){
        ansIndex=mid;
        e=mid-1;// first occurence
    
    }
    if(arr[mid]>target){
        e=mid-1;
    }
    if(arr[mid]<target){
        s=mid+1;
    }
     mid=s+(e-s)/2;

    }
    return ansIndex;
}
  int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int s=0;
        int e=n-1;
        int mid=s+(e-s)/2;
        int ansIndex=-1;
        while(s<=e){
            int num=nums[mid];
            int index=mid;
            if(num-index==0){
                s=mid+1;
            }
            if(num-index==1){
                ansIndex=index;
                e=mid-1;
            }
             mid=s+(e-s)/2;
        }
        if(ansIndex==-1)
                return n;
        return ansIndex;
 }
    int missingno(int arr[],int n){
        int sum1=0,sum2=0;
        for(int i=0;i<n;i++){
            sum1+=arr[i];
    }
    // cout<<sum1;
  
        sum2=(n+1)*(0+n)/2;
        // sum2=n*(n-1)/2;
        // cout<<sum2;
    
    return sum2-sum1;
    }
    //Another way
     int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        int s=0;
        int e=n-1;
        int mid=s+(e-s)/2;
       
        while(s<e){
            if(arr[mid]<arr[mid+1])
            s=mid+1;
            else{
                e=mid;
                // ans=mid;
            }
            mid=s+(e-s)/2;
        }
        return mid;
    
    }
    //store and compute
     int peakIndexInMountainArray2(vector<int>& arr) {
        int n=arr.size();
        int s=0;
        int e=n-1;
        int mid=s+(e-s)/2;
        int ans=-1;
       
        while(s<=e){
            if(arr[mid]<arr[mid+1])
            s=mid+1;
            else{
                ans=mid;
                e=mid-1;
                // ans=mid;
            }
            mid=s+(e-s)/2;
        }
        return ans;
    
    }
    int pivotIndex(int arr[],int n){
        int s=0;
        int e=n-1;
        int mid=s+(e-s)/2;
        while(s<=e){
            if(mid+1<n&&arr[mid]>arr[mid+1])
            return mid;
            if(arr[mid]<arr[s]){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
            mid=s+(e-s)/2;
        }
        return -1;
    }
    int mySqrt(int x) {
        int s=0;
        int e=x;
        long long int mid=s+(e-s)/2;
        int ans=-1;
        while(s<=e){
            long long int product=mid*mid;
            if(product==x){
                return mid;
            }
            if(product<x){
                ans=mid;
                s=mid+1;//left
            }
            else{
                e=mid-1;//right
            }
            mid=s+(e-s)/2;
        }
return ans;
    }
int FindQuotient(int di,int d){
    // ans search space(-divident)->(divident)
int s=0;
int e= di; 
int mid=s+(e-s)/2;
int ans=-1;
while(s<=e){
    if(d*mid==di)
    {
       return mid;
    }
    if(d*mid<di){
         ans=mid;
        s=mid+1;
    }
    else{
        e=mid-1;
    }
    mid=s+(e-s)/2;
}
return ans;





}
int Findtarget(int arr[],int n,int target){
int s=0;
int e=n-1;
int mid=s+(e-s)/2;
while(s<=e){
    if(arr[mid]==target){
        return mid;
    }
     if(arr[mid-1]==target){
        return mid-1;
    }
     if(arr[mid+1]==target){
        return mid+1;
    }
     if(target<arr[mid]){
        e=mid-2; //mid-1 can be written
    }
    else{
        s=mid+2;//mid+1 can also be written
    }
    mid=s+(e-s)/2;

}
return -1;
}
int Oddoccuring(int arr[],int n){
    int ans=0;
    for(int i=0;i<n;i++){
        ans=ans^arr[i];
    }
    return ans;
}
int Oddoccuringusingbs(int arr[],int n){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;

    while(s<=e){
        if(s==e){
            return s;
        }
        int leftvalue=-1;
        int rightvalue=-1;
        int currentvalue=arr[mid];
        if(mid-1>=0){
            leftvalue=arr[mid-1];
        }
        if(mid+1<n){
            rightvalue=arr[mid+1];
        }
        // duplicate does not exist
        if(currentvalue!=leftvalue&& currentvalue!=rightvalue){
            return mid;
        }
        if(currentvalue==leftvalue){
            int pairIndex=mid-1;
            if(pairIndex&1){
                //odd hai mtlb ans left mai hai
                e=mid-1;
            }
            else{
                //ans right mai hai
                s=mid+1;
            }

        }
        if( currentvalue==rightvalue){
            int pairIndex=mid;

             if(pairIndex&1){
                //odd hai mtlb ans left mai hai
                e=mid-1;
            }
            else{
                //ans right mai hai
                s=mid+1;
            }
        }
        mid=s+(e-s)/2;
    }
    return -1;
}
int main(){
    // int arr[]={20,30,30,30,30,44,46,48,50,70};
    // int n=10;
    // int target=30;
    // cout<<lastoccurence(arr,n,target);
    // bool ans=binary_search(arr,arr+n,target);
    // cout<<ans;
    // int arr[]={13,14,15,16,17,18,19,20,12};
    // int n=9;
    // cout<<pivotIndex(arr,n);
    // cout<<missingno(arr,n);


    // cout<<binarysearch(arr,n,target);
    // int divident=-10;
    // int divisor=-2;
    // int ans=FindQuotient(abs(divident),abs(divisor));
    // if(divident<0 && divisor>0|| divident>0&&divisor<0){
    //     ans=ans*-1;

    // }
    // cout<<ans;

    // int arr[]={10,3,40,20,50,80,70};
    // int n=7;
    // int target=10;
    // int ans=Findtarget(arr,n,target);
    // cout<<ans;
    int arr[]={1,2,2,3,3};
    int n=5;
    int ans=Oddoccuringusingbs(arr,n);
       int ansele=arr[ans];
       cout<<ans<<" "<<ansele<<endl;

    // cout<<Oddoccuring(arr,n);

}