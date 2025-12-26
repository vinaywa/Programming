#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include<bits/stdc++.h>
using namespace std;
int kdiffpairs(int arr[],int n,int k){
    int count=0;
for(int i=0;i<n;i++){
    // count=0;
    for(int j=i+1;j<n;j++){
        if(abs(arr[i]-arr[j])==k){
            count++;
        }
    }
}
return count;
}

 int findPairs(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        set<pair<int,int>> ans;
        int n=nums.size();
        int i=0,j=1;
        while(j<n){
           int diff=nums[j]-nums[i];
            if(diff==k){
                ans.insert({nums[i],nums[j]});

                i++;
                j++;
            }
            else if(diff>k){
                i++;
            }
            else{
                j++;
            }
            if(i==j)
            j++;
        }
        return ans.size();
    }
    //two pointers approach
     vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int l=0;
        int h=arr.size()-1;
        while(h-l>=k){
            if(x-arr[l]>arr[h]-x){
                l++;
            }
            else{
                h--;
            }
        }
        // vector<int>ans;
        // for(int i=l;i<=h;i++){
        //     ans.push_back(arr[i]);
        // }
        // return ans;
       return vector<int>(arr.begin()+l,arr.begin()+h+1);
        
    }
    int binarys(int num[],int s,int e,int target){
     int n=10;
        s=0;
        e=n-1;
        int mid=s+(e-s)/2;
        while(s<=e){
            if(num[mid]==target){
                return mid;
            }
            if(num[mid]<target){
                s=mid+1;
            }
            else{
                e=mid-1;
            }
            mid=s+(e-s)/2;
        }
        return -1;
       
    }
    int exponentialsearch(int num[],int n,int x){
        
        if(num[0]==x){
            return 0;
        }
        int i=1;
       while(i<n && num[i]<=x){
        i=i*2;
       }
       return binarys(num,i/2,min(i,n-1),x);
 
    }
    int searchinifinitesortedarraybrute(int num[],int n,int x){
        int i=0;
        int ans=0;
        while(1){
            if(num[i]>x)
            break;
            if(num[i]==x){
            ans=i;
            i++;
            }
        }
        return ans;
        
    }
    int searchinifinitesortedarray(int num[],int n,int x){
        int i=0;
        int j=1;
        while(num[j]<x){
            i=j;
            j=j*2;
        }
        return binarys(num,i,j,x);

    }
// book allocation problem ->

  bool isaPossiblesoln(int arr[],int n,int m,int sol){
      int pagesum=0;
      int c=1;
      for(int i=0;i<n;i++){
          if(arr[i]>sol){
              return false;
          }
          if(pagesum+arr[i]>sol){
              c++;
              pagesum=arr[i];
              if(c>m){
                  return false;
              }
          }
          else{
              pagesum+=arr[i];
          }
      }
      return true;
  }
    // Function to find minimum number of pages.
    long long findPages(int n, int arr[], int m) {
        if(m>n){
            return -1;
        }
        // code here
        int s=0;
        int e=accumulate(arr,arr+n,0);
        int ans=-1;
    
        while(s<=e){
              int mid=s+(e-s)/2;
            
            if(isaPossiblesoln(arr,n,m,mid)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
           
        }
        return ans;
    }

//painter partition problem->

  bool Isapossiblesoln(int arr[],int n,int k,int sol){
      long long mintime=0;
      int c=1;
      for(int i=0;i<n;i++){
          if(arr[i]>sol){
              return false;
          }
          if(mintime+arr[i]>sol){
              c++;
              mintime=arr[i];
              if(c>k){
                  return false;
          
          }
          }
              else{
                  mintime+=arr[i];
              }
      }
      return true;
  }
    long long minTime(int arr[], int n, int k)
    {
        long long s=0;
        // long long e=accumulate(arr,arr+n,0); not working here
        long long e=0;
        for(int i=0;i<n;i++){
            e+=arr[i];
        }
        long long ans=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            // if(k>n){
            //     return -1;
            // }
            // no need of this condition
            if(Isapossiblesoln(arr,n,k,mid)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;;
            }
        }
        return ans;
        // code here
        // return minimum time
    }


    //aggressive cows
    bool ispossiblesoln(vector <int>&stalls,int k,int mid){
    int c=1;
    int pos=stalls[0];
    for(int i=1;i<stalls.size();i++){
        if(stalls[i]-pos>=mid){
            c++;
            pos=stalls[i];
            
        }
        if(c==k){
            return true;
        }
    }
    return false;
}
    int solve(int n, int k, vector<int> &stalls) {
        sort(stalls.begin(),stalls.end());
        int s=1;
        int e=stalls[stalls.size()-1] - stalls[0];
        // int mid=s+(e-s)/2;
        int ans=-1;
        while(s<=e){
             int mid=s+(e-s)/2;
            if(ispossiblesoln(stalls,k,mid)){
                ans=mid;
                s=mid+1;
            }
            else{
                e=mid-1;
            }
           
        }
        return ans;
    }
    // eko-spoj->
    bool Ispossiblesoln(vector<long long int>tree,long long int m,long long int mid){
            long long int woodcollect=0;
            for(int i=0;i<tree.size();i++){
                if(tree[i]>mid){
                    woodcollect+=tree[i]-mid;
                }


            }
            return woodcollect>=m;

    }
    int maxheight(long long int m,long long int n,vector<long long int>tree){
        long long int s=0;
       long long  int e=*max_element(tree.begin(),tree.end());
       long long  int mid=s+(e-s)/2;
         long long int ans=-1;
        while(s<=e){
            if(Ispossiblesoln(tree,m,mid)){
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
    //prata->Spoj
bool ispossiblesoll(vector<int>cookranks,int np,int mid){
    int currentp=0;
    for(int i=0;i<cookranks.size();i++){
        int r=cookranks[i];
        int j=1;
        int timetaken=0;
        while(true){
            if(timetaken + j*r<=mid){
                currentp++;
                timetaken+=j*r;
                j++;
            }
            else{
                break;
            }
        }
        if(currentp>=np){
            return true;
        }
    }
    return false;

}




int mintimeforcooking(vector<int>cookranks,int np){
    int s=0;
    int highestrankcook=*max_element(cookranks.begin(),cookranks.end());
    int e=highestrankcook* (np*(np + 1)/2);
    int ans=-1;
    while(s<=e){
        int mid=s+(e-s)/2; //(s+e) >>1
        if(ispossiblesoll(cookranks,np,mid)){
            ans=mid;
            e=mid-1;
        }
        else{
            s=mid+1;
        }

    }
    return ans;

}

int main(){
    //k diff pairs;
    // int arr[]={1,3,1,5,4};
    // int n=5;
    // int k=0;
    // cout<<kdiffpairs(arr,n,k);
    //exponentialsearch
    // int num[]={3,4,5,6,11,13,14,15,56,70};
    // int n=sizeof(num)/sizeof(int);
    // int x=1;
    // cout<<exponentialsearch(num,n,x);

    // cout<<n;
//    long long int m;
//    long long int n;
//    cin>>n>>m;
//    vector<long long int> tree;
//    while(n--){
//     long long int height;
//     cin>>height;
//     tree.push_back(height);
//    }
//    cout<<maxheight(m,n,tree);
int t;
cin>>t;
while(t--){
    int np,nc;
    cin>>np>>nc;
    vector<int>cookranks;
    while(nc--){
        int r;
        cin>>r;
        cookranks.push_back(r);
    }
    cout<<mintimeforcooking(cookranks,np)<<endl;
}


}