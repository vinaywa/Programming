#include<iostream>
#include<stack>
#include<bits/stdc++.h>
#include<limits.h>
using namespace std;
bool checkSorted(stack<int>&s,int element1)
{
    if(s.empty())
    return true;
    int element2=s.top();
    s.pop();
    if(element2<element1)
    {
        bool aagekaans=checkSorted(s,element2);
         s.push(element2);//backtrack
        return aagekaans;
    }
    else
    {
        return false;
    }
}
void insertatbottom(stack<int>&s,int size,int value)
{
    if(s.empty())
    {
     s.push(value);
     return;
    }
    //1 case mera
     int ele=s.top();
     s.pop();
     insertatbottom(s,size,value);
     s.push(ele);

}
void reverseStack(stack<int>&s,int size)
{
if(s.empty())
{
    return;
}
int ele=s.top();
s.pop();
reverseStack(s,size);
insertatbottom(s,size,ele);


}
void sortedInsert(stack<int>&s,int value)
{
    if(s.empty())
    {
        s.push(value);
        return;
    }
if(s.top()<value)
{
    s.push(value);
    return;
}
//1 case mine
int ele=s.top();
s.pop();
sortedInsert(s,value);
s.push(ele);
}
    bool isValid(string s) {
        
        stack<char>ans;
        unordered_map<char,char> mapping;
        mapping[')']='(';
        mapping['}']='{';
        mapping[']']='[';
        for(int i=0;i<s.size();i++)
        {
        if(s[i]=='{'|| s[i]=='('||s[i]=='[')
        {
            ans.push(s[i]);
        }
        else{

            if(!ans.empty()&&ans.top()==mapping[s[i]])
            {
                ans.pop();
            }
            else
            return false;
        }
        }
      
     
        if(ans.empty())
        return true;
        
        return false;
    }
    //not working 
    int checkRedundantbracket(string &s)
    {
        stack<char>ans;
        int c=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='('||s[i]=='+'||s[i]=='*'||s[i]=='-'||s[i]=='/')
            {
                   ans.push(s[i]);
            }
            
                else if(s[i]==')'&&ans.top()=='('){
                c++;
                ans.pop();
                }
                else if(s[i]==')'&&ans.top()!='(')
                ans.pop();
               
            

        }
        return c;
    }
int main()
{
// stack<int>s;
// s.push(10);
// s.push(20);
// s.push(30);
// s.push(40);
// s.push(50);
// int element1=INT_MAX;
// if(checkSorted(s,element1))
// cout<<"Sorted"<<endl;
// else
// cout<<"Not sorted"<<endl;
// reverseStack(s,s.size());
// sortedInsert(s,25);
// while(!s.empty())
// {
//     cout<<s.top()<<" ";
//     s.pop();
// }
// string s="((3)+(4)+(4)*(3))";
string s="((a+b))";
cout<<checkRedundantbracket(s);

}
