// #include<iostream>
// #include <string>
// using namespace std;
// int main() {
// 	string s;
// 	getline(cin,s);
// 	string vow="aeiou";
// 	int count=0,i=0;
// 	int n=s.length();
// 	int maxcount=0;
// 	while(i<n){
// 		if(vow.find(s[i])!=string::npos){
// 			count++;
// 		}
//         else{
//             count=0;
//         }
// 		if(count>maxcount){
// 			maxcount=count;
// 		}
//         i++;
// 	}
// 	cout<<maxcount;

// 	return 0;
// }c
#include <iostream>
#include <string>
#include<vector>
#include <algorithm>
#include<bits/stdc++.h>
using namespace std;
bool palindrome(string s){
    int n=s.length();
    int i=0;
    int j=n-1;
    while(i<=j){
        // if(i=j && j==i){
        //     return true;
        // }
		
        if(s[i]==s[j]){
            i++;
            j--;
        }
        else{
            return false;
        }
    }
    return true;
}
    int countSubstrings(string s) { //need some improvements
        string empty="";
        int n=s.length();
        int c=n-1,i=0,j=1;
        if(n==1){
            return 1;
        }
        if(palindrome(s)){
            c=n;
        }
        while(i<n){
           empty.push_back(s[i]);
           empty.push_back(s[j]);
		   cout<<empty<<endl;
           int n1=empty.length();
           if(palindrome(empty)&& j<=n){
            c++;
            i++;
			j++;
			empty.clear();
           }
           else{
            i++;
			j++;
			empty.clear();
           }


        }
        return c;
    }
int	expandaroundcenter(string s,int i,int j){
int count=0;
while(i>=0 && j<s.length() && s[i]==s[j]){
	count++;
	i--;
	j++;
	
}

return count;
}

int countsubstring(string s){
	int totalcount=0;
	for(int center=0;center<s.length();center++){
		//odd
		int i=center;
		int j=center;
		int oddPalsum=expandaroundcenter(s,i,j);
		//even
		i=center;
		j=center+1;
		int evenPalsum=expandaroundcenter(s,i,j);
		totalcount+=oddPalsum+evenPalsum;
	}
	return totalcount;
}
int converttomin(string mintime){
    int hr=stoi(mintime.substr(0,2));
    int min=stoi(mintime.substr(3,2));
    return 60*hr + min;

}
    int findMinDifference(vector<string>& timePoints) {
        vector <int>mintime;
        for(int i=0;i<timePoints.size();i++){
            mintime.push_back(converttomin(timePoints[i]));
        }
        //alternate
        //for(auto time:timePoints){
        //     mintime.push_back(converttomin(time));}
    
        sort(mintime.begin(),mintime.end());
            int ans=INT_MAX;
        for(int i=0;i<mintime.size()-1;i++){
            ans=min(ans,mintime[i+1]-mintime[i]);
        }
        //last diff
        int lastdiff=mintime[0]+1440-mintime[mintime.size()-1];
        ans=min(ans,lastdiff);

        return ans;
    }
static bool mycomp(string a,string b){
    string t1=a+b;
    string t2=b+a;
    return t1>t2;
}
    string largestNumber(vector<int>& nums) {
        vector<string>arr;
        for(auto m:nums){
            arr.push_back(to_string(m));
        }
        sort(arr.begin(),arr.end(),mycomp);
        if(arr[0]=="0"){
            return "0";
        }
        string ans="";
        for(auto n:arr){
            ans+=n;
        }
        return ans;
    }
    
        int strStr(string haystack, string needle) {
        int n=haystack.size();
        int m= needle.size();
        for(int i=0;i<=n-m;i++){
            for(int j=0;j<m;j++){
                if(needle[j]!=haystack[i+j]){
                    break;
                }
                if(j==m-1){
                    return i;
                }
            }
        }
        return -1;
    }
    int count_devices(string &security){
    int count=0;
for(auto ones:security){
count+=ones-'0';
}
return count;

}
    int numberOfBeams(vector<string>& bank) {
        vector<int>ans;
        for(auto security:bank){
            ans.push_back(count_devices(security));
        }
        int beams=0;
        for(int i=0;i<ans.size();i++){
            int j=i+1;
            while(j<ans.size()){
                beams+=ans[i]*ans[j];
                if(ans[j]==0){
                    j++;
                }
                else{
                    break;
                }
            }
        }
        return beams;
    }
//Reorganise strings



string reorganizeString(string s) {
        int hash[26]={0};
        for(int i=0;i<s.size();i++){
            hash[s[i]-'a']++;
        }
        char max_freqchar;
        int max_freq=INT_MIN;
        for(int i=0;i<26;i++){
            if(hash[i]>max_freq){

            
            max_freq=hash[i];
            max_freqchar=i+'a';
            }

        }
        int index=0;
        while(max_freq>0&&index<s.size()){
            s[index]=max_freqchar;
            max_freq--;
            index+=2;
        }
        if(max_freq!=0){
            return "";
        }
        hash[max_freqchar-'a']=0;
        for(int i=0;i<26;i++){
            while(hash[i]>0){
                index=index>=s.size()?1:index;
                s[index]=i+'a';
                hash[i]--;
                index+=2;
            }
        }
        return s;

}   

int atoi(string s){
   int i=0,ans=0;
   int sign=-1;
  while(s[i]==' '){
    i++;
  }
  if(i<s.size() &&(s[i]=='-' || s[i]=='+')){
    sign=s[i]=='+'?1:-1;
    i++;
  }
  while(i<s.size() && isdigit(s[i])){
    if(ans>INT_MAX/10 ||(ans==INT_MAX/10 && s[i]=='7')){
        return sign==-1?INT_MIN:INT_MAX;
    }
    ans=ans*10 +(s[i]-'0');
    i++;
  }
  
return ans*sign;
  

  

}
int romantoin(string s){
    int i=0;
    int ans=0;
          string Romansymbols[]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
        int value[]={1000,900,500,400,100,90,50,40,10,9,5,4,1};
         for (int j = 0; j < 13; j++) {
        while (s.substr(i, Romansymbols[j].length()) == Romansymbols[j]) {
            ans += value[j];
            i += Romansymbols[j].length();
        }
    }
        return ans;
}
void zigzag(string str,int n){
    int i=0,row=0;
    bool flag=1;
    vector<string> store(n);
    if(n==1){
        cout<<str;
    }
    
    while(true){
        if(flag){
        while(row<n && i<str.size()){
            store[row++].push_back(str[i++]);
        }
            row=n-2;
        
        }
            else{
                while(row>=0 && i<str.size()){
                store[row--].push_back(str[i++]);
                
                }
                row=1;
            }
            flag=!flag;
        
if(i>=str.size()){
    break;
}
    }
    string ans="";
    for(int i=0;i<store.size();i++){
        ans+=store[i];
    }
     for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }
  
// cout<<store.size();
}

int compress(vector<char>& c) {
        int index=0,count=1;
        char current=c[0];
        for(int i=1;i<c.size();i++){
            if(c[i]==current){
                count++;
            }
            else{
                c[index]=current;
                index++;
                if(count>1){
                     for (char digit : to_string(count)) {
                    c[index++] = digit;
                }
                }
                current=c[i];
                count=1;
            }

        }
        c[index]=current;
        index++;
        if(count>1){
             for (char digit : to_string(count)) {
                    c[index++] = digit;
                }
        }
        return index;
    }

    int sumstring(string &ans,int k){
        unordered_map <char,int> charmap;
        string use;
    char start='a';
    for(int i=1;i<=26;i++){
   charmap[start]=i;
     start++;
    }
    // for(auto pair:charmap){
    //     cout<<pair.first<<" "<<pair.second<<endl;
    // }
    for(int i=0;i<ans.size();i++){
     if(charmap.find(ans[i])!=charmap.end()){
      use+=to_string(charmap[ans[i]]);
     }
    }
 
    int num=stoi(use);//convert to int
    int totalsum=0;
    for(int i=0;i<k;i++){
        int sum=0;
        while(num!=0){
            int r=num%10;
            sum+=r;
            num/=10;
        }
        num=sum;
        totalsum=sum;
    }
    return totalsum;
    }
    //group anagrams using hashmap
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mapping;
        for(auto s:strs)
        {
            string st=s;
            sort(st.begin(),st.end());
            cout<<st<<" ";
            mapping[st].push_back(s);   
        }
           vector<vector<string>>ans;
           for(auto it=mapping.begin();it!=mapping.end();it++)
           {
            ans.push_back(it->second);
           }
           return ans;
    }
int main(){
	string str="zbax";
    int k=2;
	// getline(cin,str);
    // cin>>k;
   cout<<sumstring(str,k);
// zigzag(str,n);

// compress(chars);
//    cout<< atoi(str);
// cout<<romantoin(str);
	// countSubstrings(s);
	// cout<<countSubstrings(str);




}