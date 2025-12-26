#include <iostream>
using namespace std;
int main()
{

    //handling multiple cases use this technique expand string like questions
string s="10abc";
int k=0;
for(int i=0;i<s.length();i++)
{
   if(isdigit(s[i]))
   k=k*10+(s[i]-'0');
}
cout<<k;
}