#include <iostream>
using namespace std;
void fullpyramid(int n){
      for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
            
        }
        for(int k=0;k<i+1;k++){
                cout<<"* ";
            }
        cout<<endl;
        
    }
}
void invertedpyramid(int n){
    // int m=n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<n-i;k++){
            cout<<"* ";
            
        }
        // m--;
        cout<<endl;
    }
}
void diamond(int n){
   fullpyramid(n);
   invertedpyramid(n);
}
void hollowpyramid(int n){
          for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
            
        }
        for(int k=0;k<i+1;k++){
            if(i==0||i==n-1||k==0||k==i)
                cout<<"* ";
                else
                cout<<"  "; //try this cout<<"* ";
            }
        cout<<endl;
        
    }
}
void invertedhollowpyramid(int n){
  
    for(int i=0;i<n;i++){

        for(int j=0;j<i;j++){
            cout<<" ";
        }

        for(int j=0;j<n-i;j++){
            if(i==0||i==n-1||j==0||j==n-i-1)
            cout<<"* ";
            else
            cout<<"  ";
            
        }
        cout<<endl;
    }
}
void fancypattern1(int n){
    for(int i=0;i<n;i++){
        
          int start_index=8-i;
          int num=i+1;
          int count=num;
          for(int j=0;j<17;j++){
          if(j==start_index && count>0){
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
int main(){
    int n;
    cin>>n;
    // fullpyramid(n);
    // invertedpyramid(n);
    // diamond(n);
    // hollowpyramid(n);
    // invertedhollowpyramid(n);
    fancypattern1(n);

}
