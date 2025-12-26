#include <bits/stdc++.h>
using namespace std;
int countRev (string s)
{
    if(s.length()&1)
    return -1;
   int count=0;
   stack<char>str;
   for(int i=0;i<s.length();i++)
   {
       char ch=s[i];
       if(ch=='{')
       {
           str.push(ch);
       }
       else 
       {
        if(!str.empty()&&str.top()=='{')
        str.pop();
         else
       str.push(ch);
       }
      
   }
   while(!str.empty()){
       char a=str.top();
       str.pop();
       char b= str.top();
       str.pop();
       if(a==b)
       count+=1;
       else
       count+=2;
   }
   return count;
}
//using stack
   string removeDuplicates(string s) {
        string res="";
        stack<char>ans;
        for(int i=0;i<s.length();i++)
        {
            if(ans.empty())
            ans.push(s[i]);
            else if(!ans.empty()&&ans.top()==s[i])
            ans.pop();
            else
            ans.push(s[i]);
        }
        while(!ans.empty())
        {
            res+=ans.top();
            ans.pop();
        }
        reverse(res.begin(),res.end());
        return res;

    }
    //celebrity prblem brute force
       int celebrity(vector<vector<int> >& mat) {
        int cand=-1;
        // code here
        int row=mat.size();
        int col=mat[0].size();
        
        for(int i=0;i<row;i++)
        {
            bool flag=true;
            for(int j=0;j<col;j++)
            {
                if(mat[i][j]!=0){
                flag=false;
                break;
                }
            }
            if(flag)
            {
                cand=i;
                break;
            }
        }
        if(cand==-1) return -1;
 for(int i=0;i<row;i++)
       {
           if(mat[cand][i]!=0)
           {
               return -1;
           }
       }
        for(int i=0;i<col;i++)
       {
           if(mat[i][cand]!=1&&i!=cand)
           {
               return -1;
           }
       }
          return cand;
    }
    //using stack
       int celebrity(vector<vector<int> >& mat) {
        // code here

        stack<int>s;
        int n=mat.size();
        for(int i=0;i<n;i++)
        {
            s.push(i);
        }
        while(s.size()!=1)
        {
            int a=s.top();s.pop();
            int b=s.top();s.pop();
            if(mat[a][b])
            {
                s.push(b);
            }
            else
            s.push(a);
        }
        int mightbecel=s.top();s.pop();
        for(int i=0;i<n;i++)
        {
            if(mat[mightbecel][i]!=0)
            return -1;
        }
        for(int i=0;i<n;i++)
        {
            if(mat[i][mightbecel]!=1&&i!=mightbecel)
            return -1;
        }
        return mightbecel;
    }
    //next greater element in a LL BRUTE FORCE
    int getLength(ListNode*&head)
{
    int c=0;
    ListNode*temp=head;
    while(temp!=nullptr)
    {
        c++;
        temp=temp->next;
    }
    return c;

}
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        ListNode *temp=head;
        int count=getLength(head);
      
    while(count--)
    {
        int data=head->val;
     while(temp!=nullptr)
     {
         if(temp->val>data){
         ans.push_back(temp->val);
         break;
         }
         if(temp->next==nullptr)
         {
            ans.push_back(0);
         }
         temp=temp->next;
     }
    ListNode*newnode=head->next;
    head->next=nullptr;
    head=newnode;
    temp=head;
     
    }
   
    return ans;
    }
    //Without cal length
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        while(head)
        {
            int data=head->val;
            ListNode*temp=head->next;
             while(temp!=nullptr)
             {
                if(temp->val>data){
                ans.push_back(temp->val);
                break;
                }
                temp=temp->next;
             }
             if(temp==nullptr)
             ans.push_back(0);
             head=head->next;
        }
        return ans;
    }
    //// stack solution
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ll;
        while(head)
        {
            ll.push_back(head->val);
            head=head->next;
        }
        stack<int>s;
        for(int i=0;i<ll.size();i++)
        {
            while(!s.empty()&&ll[i]>ll[s.top()])
            {
                int topping=s.top();
                s.pop();
                ll[topping]=ll[i];
            }
            s.push(i);
        }
        while(!s.empty())
        {
            ll[s.top()]=0;
            s.pop();
        }
        ll[ll.size()-1]=0;
        return ll;
    }

    //online stock span medium
    stack<pair<int,int>>s;
    StockSpanner() {
        
    }
    
    int next(int price) {
        int span=1;
        while(!s.empty()&&s.top().first<=price)
        {
            span+=s.top().second;
            s.pop();
        }
        s.push({price,span});
        return span;
    }
    
    ///  check if a word is valid after substitution ulta kaam kiya hai
    bool isValid(string s) {
        int n=s.length();
        stack<char>q;
        for(int i=0;i<n;i++)
        {
            char curr=s[i];
            if(curr=='a')
            {
                q.push(curr);
            }
            else if(!q.empty()&&q.top()=='a'&&curr=='b')
            {
                q.push(curr);
            }
            else{
                if(!q.empty()&&curr=='c'&&q.top()=='b')
                {
                    q.pop();
                    q.pop();

                }
                else
                return false;
            }
        }
        return q.empty();
    }   
 /// decode string
 string decodeString(string s) {
    stack<string>str;
    for(auto ch:s)
    {
        if(ch==']')
        {
            string stringtorepeat="";
            while(!str.empty()&&str.top()!="[")
            { 
                // cout<<str.top()<<endl;
                stringtorepeat+=str.top();
                str.pop();
            }
            str.pop();//removing "["
            string numerictimes="";
            while(!str.empty()&&isdigit(str.top()[0]))
            {
                numerictimes+=str.top();
                str.pop();
            }
            reverse(numerictimes.begin(),numerictimes.end());
            int n=stoi(numerictimes);
            string todecode="";
            while(n--)
            {
              todecode+=stringtorepeat; 
            }
            str.push(todecode);
        }
        else{
            string temp(1,ch); //converting to string
            str.push(temp);
        }

    }
    string ans="";
    while(!str.empty())
    {
        ans+=str.top();
        str.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
//Car Fleet brute force but by using stack
int carFleet(int target, vector<int>& position, vector<int>& speed) {
    vector<double>time;
    int i=0;
    unordered_map<int,int>mapping;
    for(int i=0;i<position.size();i++)
    {
        mapping[position[i]]=speed[i];
    }
    // for(auto i:mapping){
    // cout<<i.first<<" "<<i.second;
    // cout<<endl;
    // }
sort(position.begin(),position.end());
   
    while(i<speed.size())
    {
        double timetaken=(double)(target-position[i])/(double)mapping[position[i]];
    
        time.push_back(timetaken);
        i++;
    }
    stack<double>s;
    int j=0;
    while(j<time.size()){
    while(!s.empty()&&time[j]>=s.top())
    {
       s.pop();
     
    }
    s.push(time[j]);
    j++;
    }
    return s.size();
   
}
//better solution
class Solution {
    class Car{
      public:
      int pos,speed;
      Car(int p,int s):pos(p),speed(s){};
    };
static bool myComp(Car &a,Car &b)
{
    return a.pos<b.pos;
}
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<Car>cars;
        for(int i=0;i<position.size();i++)
        {
            Car car(position[i],speed[i]);
            cars.push_back(car);
        }
        sort(cars.begin(),cars.end(),myComp);
        stack<float>st;
        for(auto car:cars)
        {
            float time=(target-car.pos)/((float)car.speed);
            while(!st.empty()&& time>=st.top())
            st.pop();
            st.push(time);
        }
        return st.size();
    }
};
//car Fleet 2 using stack
vector<double> getCollisionTimes(vector<vector<int>>& cars) {
    vector<double>answer(cars.size(),-1);
    stack<int>s;
   
    for(int i=cars.size()-1;i>=0;i--)
    {
        while(!s.empty()&&cars[s.top()][1]>=cars[i][1])
        {
            s.pop();
        }
        while(!s.empty())
        {
            double colTime=(double)(cars[s.top()][0]-cars[i][0])/(cars[i][1]-cars[s.top()][1]);
            if(answer[s.top()]==-1||colTime<=answer[s.top()])
            {
                answer[i]=colTime;
                break;
            }
            s.pop();
        }
        s.push(i);
    }
    return answer;
}
void buildans(stack<string>&s,string &ans)
{
    
    if(s.empty())
    return ;
    string temp=s.top();
    s.pop();
    buildans(s,ans);
    ans+=temp;


}
// UNIX -> CANONICAL LC->71
    string simplifyPath(string path) {
        int i=0;
        stack<string>s;
        string ans="";
        while(i<path.size())
        {
            int start=i;
            int end=i+1;
            while(end<path.size()&&path[end]!='/')
            {
                end++;
            }
            i=end;
            string minpath=path.substr(start,end-start);
            if(minpath=="/"||minpath=="/.")
            continue;
            if(minpath!="/..")
            s.push(minpath);
            else{
                if(!s.empty())
                s.pop();
            }

        }
    ans=s.empty()?"/":"";
    buildans(s,ans);
    return ans;
    }
    //brute force daily temp using nested loops (TLE)
    vector<int> dailyTemperatures(vector<int>& t) {
        int n=t.size();
        vector<int>ans(n,0);
        for(int i=0;i<n;i++)
        {
        
            for(int j=i+1;j<n;j++)
            {
               
               if(t[i]<=t[j])
               {
              
                ans[i]=(j-i);
                break;
               }
           
            }
        }
        return ans;
        
    }
    //remove k digits brute force we find all combinations and compare which is the  minimum
    void generateCombinations(string &s, int start, int k, string current, int &maxi) {
        if (k == 0) {
            if (!current.empty()) {
                int currentVal = stoi(current);
                maxi = min(maxi, currentVal);
            }
            return;
        }
        for (int i = start; i <= s.length() - k; i++) {
            generateCombinations(s, i + 1, k - 1, current + s[i], maxi);
        }
    }

    string removeKdigits(string num, int k) {
        int maxi = INT_MAX;
        generateCombinations(num, 0, num.length() - k, "", maxi);
        return maxi == INT_MAX ? "0" : to_string(maxi);
    }
    //Stack Implementation 
    string removeKdigits(string num, int k) {
        string ans="";
        stack<char>s;
        for(auto digit:num)
        {
            if(k>0)
            {
                while(!s.empty()&&s.top()>digit)
                {
                    s.pop();
                    k--;
                    if(k==0)
                    break;
                }
            }
            s.push(digit);
        }
        if(k>0)
        {
            while(!s.empty()&&k)
            {
                s.pop();
                k--;
            }
        }
        while(!s.empty())
        {
            ans.push_back(s.top());
            s.pop();
        }
        while(ans.size()>0&&ans.back()=='0') //case 10200 k=1 200 output
        {
            ans.pop_back();
        }
        reverse(ans.begin(),ans.end());
        return ans==""?"0":ans;
    }

    /// Minimum add to make valid parenthesis
    int minAddToMakeValid(string s) {
        int ans=0;
        stack<char>st;
        for(auto ch:s)
        {
            if(ch=='(')
            {
                ans++;
                st.push(ch);

            }
            else{

                if(!st.empty())
                {
                    st.pop();
                    ans--;
                }
                else
                {
                    ans++;
                }
            }
        }
        return ans;
    }
    
int main()
{

}