#include<iostream>
using namespace std;
 int lengthOfLastWord(string arr) {
        string empty="";
        int j=arr.size()-1;
        if(arr.size()==1)
        return arr.size();
        while(true)
        {
            if(arr[j]==' ')
            j--;
            else {
            empty+=arr[j];
            j--;
            if(arr[j-1]==' ')
            break;
            }
        }
        cout<<empty;
        return empty.size()+1;
    }
    void trim(string &s)
    {
    string ans="";
    int index1=0,index2=0;
    int i=0,j=s.length()-1;
    while(true)
    {
        if(s[i]!=' '){
        index1=i;
          break;
        }
        i++;
      

    }
    while(true)
    {
        if(s[j]!=' '){
        index2=j;
         break;
        }
        j--;
       

    }
    s=s.substr(index1,index2);
    cout<<s<<" "<<s.size();
 
    }
int main()

{
string a="  luffy is still joyboy   ";
// lengthOfLastWord(a);
cout<<a<<" "<<a.size()<<endl;
trim(a);
}