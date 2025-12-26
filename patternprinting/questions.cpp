#include <iostream>
using namespace std;


void invertedhalfpyramid(int n){
for(int i=0;i<n;i++){
  
    for(int j=i+1;j<=n;j++){
      if(j==i+1||j==n||i==0){
        cout<<j<<" ";
      }
      else{
        cout<<" "<<" ";
      }
    }
    cout<<endl;
}
}

void invertedaplha(int n){
    for(int i=0;i<n;i++){
        char count='A';
        for(int j=n-i-1;j>=0;j--){
            cout<<count<<" ";
            count++;
        }
        count='A';
        cout<<endl;
    }
}


void numerichollowpy(int n){
for(int i=1;i<=n;i++){
    int count=1;
    if(i==1||i==2||i==n){
    for(int j=0;j<i;j++){
       cout<<count<<" ";
       count++;
    }

    count=1;
    cout<<endl;
    }
    else{
        cout<<count<<" ";
        for(int j=0;j<i-2;j++){
            cout<<" "<<" ";
        }
        cout<<i;
        cout<<endl;
     
    }
      
}
}


void numericpalindromepyramid(int n){


    int k=n;
for(int i=0;i<n;i++){
    int c=1;
    for(int j=0;j<k;j++){
        if(j<n-i-1){
            cout<<" "<<" ";
        }
        else if(j<=n-1){
            cout<<c<<" ";
            c++;
        }
        else if(j==n){
        c=c-2;
        cout<<c<<" ";
        c--;
        }
        else{
            cout<<c<<" ";
            c--;
        }

    }
    k++;
    cout<<endl;
}
}


void solidhalfpyramid(int n){
   int k=n;
for(int i=0;i<n*2-1;i++){
    
    if(i<n){
    for(int j=0;j<=i;j++){
        cout<<"*";
    }
    cout<<endl;
    }
    else{
        for(int j=k-1;j>0;j--){
            cout<<"*";
           
        }
      k--;

       cout<<endl; 
    }
}
}



void fancypattern1(int n){
for(int i=0;i<n;i++){
    int start_index=8-i;
    int num=i+1;
    int count=num;
    
    for(int j=0;j<17;j++){
     if(j==start_index&&count>0){
        cout<<num;
        start_index+=2;
        count--;
     }
     else{
        cout<<"*";
     }
    }
    cout<<endl;
}
}

void fancypattern2(int n){
    int c=1;
  
  for(int i=0;i<n;i++){
    for(int j=0;j<=i;j++){
       cout<<c;
       c++;
       if(j<i){
        cout<<"*";
       }
    }
    cout<<endl;
  }
    int s=c-n;
  for(int i=0;i<n;i++){
  int k=s;
    for(int j=0;j<=n-i-1;j++){
       cout<<k;
       k++;
       if(j<n-i-1){
        cout<<"*";
       }
    }
    s=s-(n-i-1);
    cout<<endl;
  }
}
int main(){
// numerichollowpy(7);
// invertedhalfpyramid(5);
// invertedaplha(7);
// numericpalindromepyramid(7);
// solidhalfpyramid(7);
fancypattern2(4);
}