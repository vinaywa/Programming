#include <bits/stdc++.h>
using namespace std;
  void quickSort(vector<int>& arr, int low, int high) {
        // code here
        
        if(low>=high)
        return;
         int pivot=high;
        int i=low-1;
        int j=low;
        while(j<pivot)
        {
            if(arr[j]<arr[pivot]){
            i++;
            swap(arr[i],arr[j]);
            }
            j++;
        }
        i++;
        swap(arr[i],arr[pivot]);
        
        
        
        quickSort(arr,low,i-1);
        quickSort(arr,i+1,high);
  
    }
int main()
{
    vector<int>arr={4,1,3,9,1};
    int low=0;
    int high=arr.size()-1;
 
        quickSort(arr,low,high);
        
      for(auto i:arr)
        cout<<i<<" ";

    return 0;
}