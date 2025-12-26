#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reversebyStack(queue<int>&q)
{
   stack<int>s;
   while(!q.empty())
   {
    s.push(q.front());
    q.pop();
   }
   while(!s.empty())
   {
    q.push(s.top());
    s.pop();
   }
   

}
void reversebyRecursion(queue<int>&q){
    if(q.empty())
    return;

    int ele=q.front();
    q.pop();
    reversebyRecursion(q);
    q.push(ele); //backtrack

}
void reverseInKgps(queue<int>&q,int k)
{
   queue<int>temp;
   stack<int>s;
   int i=0;
   while(!q.empty())
   {
   while(k>i&&!q.empty())
   {
      
      s.push(q.front());
      q.pop();
      i++;
      
   }
 
   while(!s.empty())
   {
    temp.push(s.top());
    s.pop();
   }
   //remaining
    
   while(!q.empty())
   {
    temp.push(q.front());
    q.pop();
   }
     i=0;
   }



   while(!temp.empty())
{
    cout<<temp.front()<<" ";
    temp.pop();

}
}
void reverseIn_K(queue<int>&q,int count,int k)
{
 if(count>=k)
 {
    stack<int>s;
    for(int i=0;i<k;i++)
    {
       int ele=q.front();
       q.pop();
       s.push(ele);
    }
    for(int i=0;i<k;i++)
    {
        int ele=s.top();
        s.pop();
        q.push(ele);
    }
    reverseIn_K(q,count-k,k);
 }
    else{

        for(int i=0;i<count;i++)
        {
            int ele=q.front();
            q.push(ele);
            q.pop();
        }
    }
}


//important q nice logic first find ans for first window then for the rest
 vector<int> FirstNegativeInteger(vector<int>& arr, int k) {
        // write code here
        //step 1:Handle first window
        int n=arr.size();
        deque<long long int>q;
        vector<int>ans;
        for(int i=0;i<k;i++)
        {
            int ele=arr[i];
            if(ele<0)
            q.push_back(i);
        }
        if(q.empty())
        ans.push_back(0);
        else{
            int index=q.front();
            int element=arr[index];
            ans.push_back(element);
        }
        //Now handle the rest of the cases
        
        for(int i=k;i<n;i++)
        {
            if(!q.empty()&&i-q.front()>=k)
            q.pop_front();//popping 
            
                int ele=arr[i];  //pushing into queue
            if(ele<0)
            q.push_back(i);
        
        if(q.empty())
        ans.push_back(0);    /// inserting into ans
        else{
            int index=q.front();
            int element=arr[index];
            ans.push_back(element);
        }
        }
        return ans;
        
    }
    
int main()
{
queue<int>q;
q.push(10);
q.push(20);
q.push(30);
q.push(40);
q.push(50);
q.push(60);
q.push(70);
q.push(80);
q.push(90);
q.push(100);
q.push(110);


// reverseInKgps(q,2);



// reversebyStack(q);
// reversebyRecursion(q);
int count=q.size();
int k=2;
reverseIn_K(q,count,k);
// printing a queue
while(!q.empty())
{
    cout<<q.front()<<" ";
    q.pop();

}



}