#include <iostream>
using namespace std;
int main(){
    // for(int row=0;row<4;row++){
    //     for(int col=0;col<4;col++)
    //     cout<<"* ";
    
    // cout<<endl;
    // }
// for(int i=0;i<3;i++){
//     for(int j=0;j<5;j++)
//     cout<<"* ";

//     cout<<endl;
//hollow rectangle

int row,col;
cout<<"Enter rows and columns: "<<endl;
cin>>row>>col;
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
        if(i==0||i==row-1)
        cout<<"*";
        else 
        if(j==0||j==col-1)
        cout<<"*";
        else
        cout<<" ";
    }
    cout<<endl;
}
}