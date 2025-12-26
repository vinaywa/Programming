#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s="bbbb";
    char f='b';
    stack<char>st;
    int t=0;
    int index=1;
    while(true)
    {
        t++;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]==f&&!st.empty())
            {
               
                s[i-index]=0;
                
                st.pop();
            }
            else if(s[i]!=0&&s[i]!=f){
                st.push(s[i]);
            }
        }
        for(char i:s)
        cout<<i<<" ";
        cout<<endl;
        index++;
        if(s.empty())
        break;
    }
    // cout<<t;

}