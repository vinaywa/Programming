#include <iostream>
using namespace std;
void sortarr(int arr[],int n){
     int zerocount=0;
  
    for(int i=0;i<n;i++){
        if(arr[i]==0)
        zerocount++;
        
    }
      int onecount=n-zerocount;
    //insert
    int i=0;
    // for(i=0;i<zerocount;i++){
    //     arr[i]=0;
    // }
    // for(i=zerocount;i<n;i++)
    // arr[i]=1;
    //fill function
    fill(arr,arr+zerocount,0);
    fill(arr+zerocount,arr+n,1);
}
void arraypairs(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=n-1;j>=0;j--){
            cout<<arr[i]<<","<<arr[j]<<endl;
        }
    }
}
//pair function
    pair<int,int> twosum(int arr[],int n){
        pair <int,int> p=make_pair(-1,-1);//initialize
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(arr[i]+arr[j]==30){
                p.first=arr[i];
                p.second=arr[j];
                // cout<<arr[i]<<","<<arr[j]<<endl;
                return p;
                }
            }
        }
        return p;
    }
    void tripletes(int arr[],int n){
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<n;k++){
                    cout<<arr[i]<<","<<arr[j]<<","<<arr[k]<<endl;
                    count++;
                }
            }
        }
        cout<<"total triplets printed are: "<<count;
    }
    void checkthreesum(int arr[],int n,int target){
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++)
                if(arr[i]+arr[j]+arr[k]==target){
                    cout<<arr[i]<<","<<arr[j]<<","<<arr[k];
                }
            }
        }
    }
void shiftarray(int arr[],int n,int shift){
 int finalShift=shift%n;
 if(finalShift==0){
    return;
 }
 int temp[10000];
 int index=0;
 for(int i=n-finalShift;i<n;i++){
    temp[index]=arr[i];
    index++;
 }
 for(int i=n-1;i>=0;i--){
    if(i-finalShift>=0)
    arr[i]=arr[i-finalShift];
 }
 for(int i=0;i<finalShift;i++){
    arr[i]=temp[i];
 }
}

int main(){
    int arr[7]={1, 2 ,3, 4 ,5 ,6 ,7};
    int size=7;
    // int target=120;
    // sortarr(arr,size);
    // for(int i=0;i<size;i++)
    //     cout<<arr[i]<<" ";
    // arraypairs(arr,size);
//    pair<int,int> p=twosum(arr,size);
//    if(p.first==-1&&p.second==-1){
//     cout<<"Ans not found";
//    }
//    else{
//     cout<<"pair found";
//    }
// tripletes(arr,size)
// checkthreesum(arr,size,target);
int shift=3;
shiftarray(arr,size,shift+1);
for(int i=0;i<size;i++){
cout<<arr[i]<<" ";
}
    
  
}
