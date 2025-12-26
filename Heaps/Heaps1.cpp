#include <bits/stdc++.h>
using namespace std;
class Heap{

    public:
    int *arr;
    int capacity;
    int index;

    Heap(int n)
    {
        this->capacity=n;
        arr=new int[n];
        for(int i=0;i<n;i++)
        arr[i]=0;

        index=0;
    }
   
    void insert(int val)
    {
        //overflow
       if(index==capacity-1)
        {
            cout<<"OverFlow"<<endl;
            return;
        }

        index++;   
        arr[index]=val;
        int i=index;
        while(i>1)
        {
            int parent=i/2;
            if(arr[i]>arr[parent])
            {
               swap(arr[i],arr[parent]);
               i=parent;
            }
            else{
                break;
            }
        }
    }
    void deletefromheap()
    {
        //replacement
        arr[1]=arr[index];
        //size decrease
        index--;
        heapify(arr,index,1);
        
    }
    void buildheap(int *arr,int n)
    {
   for(int i=n/2;i>0;i--)
   {
    heapify(arr,n,i);
   }
    }
    void heapify(int *arr,int n,int currIndex)
    {
     if(index==0)
     {
        cout<<"underflow"<<endl;
        return;
     }
     int i=currIndex;
     int leftindex=2*i;
     int rightindex=2*i+1;

     int largestIndex=i;
     if(leftindex<n && arr[leftindex]>arr[largestIndex])
     {
        largestIndex=leftindex;
     }
     if(rightindex<n && arr[rightindex]>arr[largestIndex])
     {
        largestIndex=rightindex;
     }
     if(largestIndex!=i)
     {
        swap(arr[i],arr[largestIndex]);
        i=largestIndex;
        heapify(arr,n,i);
     }
    }
    void printheap()
    {
        for(int i=0;i<capacity;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void buildandprint(int *arr,int n)
    {
         for (int i = 1; i <= n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
void heapsort(int *arr,int n)
{
  int e=n-1;
  while(e>1)
  {
    swap(arr[1],arr[e]);
    e--;
    heapify(arr,e+1,1);
  }

}
};


int main()
{
   Heap h(6);
//    h.insert(10);
//    h.insert(20);
//    h.insert(30);
//    h.insert(5);
//    h.printheap();
//   h.deletefromheap();
//    h.printheap();
//    h.insert(20);
//    h.printheap();
//      h.insert(30);
//    h.printheap();
//    h.deletefromheap();
//    h.printheap();
   int nums[]={-1,10,20,30,40,50};
   h.buildheap(nums,6);
   h.buildandprint(nums,6);
//    h.heapsort(nums,6);
   
//    for(auto i:nums)
//    cout<<i<<" ";
   
}