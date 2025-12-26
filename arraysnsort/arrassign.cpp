#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
void pivotindex(int arr[],int n){
 
for(int i=0;i<n;i++){
       int lsum=0;
    int rsum=0;
    for(int j=0;j<i;j++){
        lsum=lsum+arr[j];

    }
    for(int j=i+1;j<n;j++){
        rsum=rsum+arr[j];
    }
    if(lsum==rsum){
        cout<<i<<endl;
        return;}
    
}
cout<<"not found";
}
// method2 prefix sum
void prefixsum( vector<int> &arr){
int n=arr.size();
vector<int> lsum(n,0);
vector<int> rsum(n,0);

for(int i=1;i<n;i++){
    lsum[i]=lsum[i-1]+arr[i-1];
}
for(int i=n-2;i>=0;i--){
    rsum[i]=rsum[i+1]+arr[i+1];
   
}
 for(int i=0;i<n;i++){
        if(lsum[i]==rsum[i]){
        cout<<i;
        return;
        // break;
        }
    }
    cout<<"not found";
}
void waveprint(vector<vector<int>> &arr){
    int n=arr.size();
    int m=arr[0].size();
    for(int startingcol=0;startingcol<m;startingcol++){
        if((startingcol &1)==0){
        for(int i=0;i<n;i++){
            cout<<arr[i][startingcol]<<" ";
        }
        }
        else{
        for(int i=n-1;i>=0;i--){
            cout<<arr[i][startingcol]<<" ";
        }
        }
    }
}
int missingno(vector <int>&a){
    int n=a.size();
 
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        if(a[i]==i)
        continue;
        else
        return i;

    }
    return n;

}
int missingnofast(vector <int>&a){
int ans=0;
int n=a.size();

for(int i=0;i<n;i++){
    ans=ans^a[i];
}
for(int i=0;i<=n;i++){
    ans=ans^i;
}
return ans;

}
int duplicatefromsorted(vector <int> &a){
   int i=1;
   int j=0;
   int n=a.size();
   while(i<n){
    if(a[i]==a[j])
    i++;
    else{
        j++;
        a[j]=a[i];
        i++;
    }
    }
    return j+1;

   
}

double Maxsumsubarray(vector <int> &nums,int k){
    int i=0;
    int j=k-1;
    int maxsum=INT_MIN;
    int n=nums.size();
    while(j<n){
        int sum=0;
        for(int v=i;v<=j;v++){
            sum=sum+nums[v];
        }
        maxsum=max(maxsum,sum);
        i++;
        j++;
    }
    return maxsum/(double)k;//maxavg of all subarrays

}
void sortfunc(vector <int>&arr){
    int n=arr.size();
    int l=0,m=0;
    int h=n-1;
    while(m<=h){
        if(arr[m]==0){
        swap(arr[l],arr[m]);
        l++;m++;
        }
        else if(arr[m]==1)
        m++;
        else{
            swap(arr[h],arr[m]);
            h--;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}
void negelements(vector <int> &arr){
    int n=arr.size();
    int i=0;
    int j=0;
    while(j<n){
        if(arr[j]<0){
        swap(arr[i],arr[j]);
        i++;
        j++;
        }
        else{
            j++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}
int duplicateno(vector <int> &v){
    int ans=-1;
    
    for(int i=0;i<v.size();i++){
        int index=abs(v[i]);
        if(v[index]<0){
        ans=index;
        break;
        }
        v[index]*=-1;
    }
    return ans;
}
void missingelement(int a[],int n){
    for(int i=0;i<n;i++){
        int index=abs(a[i]);
        if(a[index-1]>0)
        a[index-1]*=-1;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        if(a[i]>0)
    cout<<i+1<<" ";
    }
}
void missingalgo(int a[],int n){
//     sort(a,a+n);

for(int i=0;i<n;i++){
    int index=a[i]-1;
    if(a[i]!=a[index])
    swap(a[i],a[index]);
    else
    i++;
}
    for(int i=0;i<n;i++){
cout<<a[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<n;i++)
    {
        if(a[i]!=i+1)
        cout<<i+1<<" ";
    }
}
void Commonelein3sort(int arr1[],int arr2[],int arr3[],int n1,int n2,int n3){
    int i,j,k;
    i=j=k=0;
    vector <int>ans;
    set<int>st;
    while(i<n1&&j<n2&&k<n3){
        if(arr1[i]==arr2[j]&& arr2[j]==arr3[k]){
            // ans.push_back(arr1[i]);
            st.insert(arr1[i]);
        i++;j++;k++;
        
        }
        else if(arr1[i]<arr2[j])
        i++;
        else if(arr2[j]<arr3[k])
        j++;
        else 
        k++;

    }
    for(auto i:st){
        ans.push_back(i);
    }
 
    for (int element : ans) {
        cout << element << " ";
    }
}
 string calc_Sum(vector<int>& arr1, vector<int>& arr2) {
        // Complete the function
        string ans;
        int n=arr1.size();
        int m=arr2.size();
        int i=n-1;
        int j=m-1;
        int carry=0;
        while(i>=0&&j>=0){
            int x=arr1[i]+arr2[j]+carry;
            int digit=x%10;
            ans.push_back(digit+'0');
            carry=x/10;
            i--;j--;
        }
        while(i>=0){
            int x=arr1[i]+arr2[j]+carry;
              
            int digit=x%10;
             ans.push_back(digit+'0');
            carry=x/10;
            i--;
        }
        while(j>=0){
            int x=arr1[i]+arr2[j]+carry;
            int digit=x%10;
               ans.push_back(digit+'0');
            carry=x/10;
            j--;
        }
        if(carry){
               ans.push_back(carry+'0');
        }
        while(ans[ans.size()-1]=='0'){
            ans.pop_back();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }



    //not working
    int sumreturn(vector<int> &arr,int n){
int j=1,ans=1;

while(j<n){
        ans=ans*arr[j];
        j++;
    }
    return ans;
}
    vector<int> productExceptSelf(vector<int>& arr) {
         int swapindex=0,n=arr.size();
      
         vector<int>finalans;
for(int i=0;i<n;i++){
    swapindex++;
    finalans.push_back(sumreturn(arr,n));
    if(swapindex<n)
    swap(arr[0],arr[swapindex]);
    
}
return finalans;

    }

    //not working


void sumreturn(int arr[],int n){
    int i=0;
    int leftproduct=1;
    int rightproduct=1;
    if(i>0)
    leftproduct=leftproduct*arr[i-1];
    for(int j=1;j<n;j++){
        if(j<n)
        rightproduct*=arr[j];    
    }
    int finalsum=leftproduct*rightproduct;
    cout<<finalsum<<" ";

}



int main(){
//    int arr[6]={1,7,3,6,5,6};
//    int size=6;
// vector<int> arr={6,1,7,3,6,5,6};
// prefixsum(arr);
// pivotindex(arr,size);
// vector<vector<int>> arr={
// {1,2,3,4},
// {5,6,7,8},
// {9,10,11,12}
// // };
// vector <int> a={9,6,4,2,3,5,7,0,1};
// cout<<missingnofast(a);
// vector <int> a={0,0,1,1,2,2,3,5,5,6,6};
// cout<<duplicatefromsorted(a);
// vector <int> nums={1,12,-5,-6,50,3};
// int k=4;
// cout<<Maxsumsubarray(nums,k);
// vector <int> arr={1,1,0,2,0,1,2,0,1};
// vector <int> arr={-1,2,-3,4,-5,6};
// negelements(arr);
// vector<int> v={1,3,4,2,2};
// cout<<duplicateno(v);
// sortfunc(arr);
// vector<vector<int>> arr={  {1,2,3,4},
//                            {5,6,7,8},
//                            {9,10,11,12}    
//                           };

// waveprint(arr);
// int n=5;
// int a[]={5,3,3,3,1};
// n=sizeof(a)/sizeof(int);
// missingelement(a,n);
// missingalgo(a,n);
// int arr1[6]={1,5,10,20,40,80};
// int arr2[5]={6,7,20,80,100};
// int arr3[8]={3,4,15,20,30,70,80,120};
// int arr1[3]={3,3,3};
// int arr2[3]={3,3,3};
// int arr3[3]={3,3,3};


// int n1=3,n2=3,n3=3;
// Commonelein3sort(arr1,arr2,arr3,n1,n2,n3);
int arr[4]={1,2,3,4};
int n=4;
  for(int i=0;i<n;i++){
        cout<<sumreturn(arr,n);
    }
}