#include<bits/stdc++.h>
using namespace std;



int main(){

int arr[3][4]={{1,2,3,4},
                {5,6,7,8},
                {9,10,11,12}};
int r=3,c=4;
//waveprint
// for(int i=0;i<4;i++){
//     if(i%2==0){
//       for(int j=0;j<3;j++){
//         cout<<arr[j][i]<<" ";
//       }
//     }
//     else{
//         for(int k=3-1;k>=0;k--){
//          cout<<arr[k][i]<<" ";
//         }

//     }
//     // cout<<endl;
// }        
//spiralprint
// int srow=0;
// int erow=3-1;
// int scol=0;
// int ecol=4-1;
// int tot_ele=r*c,count=0;
// while(count<tot_ele){

//     for(int i=srow;i<=ecol&count<tot_ele;i++){
//         cout<<arr[srow][i]<<" ";
//         count++;
//     }
//     srow++;
//     for(int j=srow;j<=erow && count<tot_ele;j++){
//         cout<<arr[j][ecol]<<" ";
//         count++;
//     }
//     ecol--;
//     for(int i=ecol;i>=scol && count<tot_ele;i--){
//         cout<<arr[erow][i]<<" ";
//         count++;
//     }
//     erow--;
//     for(int i=erow;i>=srow  && count<tot_ele;i--){
//         cout<<arr[i][scol]<<" ";
//         count++;
//     }
//     scol++;

// }

// }
int srow=0;
int erow=3-1;
int scol=0;
int ecol=4-1;
int tot_ele=r*c,count=0;
while(count<tot_ele){

    for(int i=srow;i<=erow&count<tot_ele;i++){
        cout<<arr[i][scol]<<" ";
        count++;
    }
    scol++;
    for(int j=scol;j<=ecol && count<tot_ele;j++){
        cout<<arr[erow][j]<<" ";
        count++;
    }
    erow--;
    for(int i=erow;i>=srow && count<tot_ele;i--){
        cout<<arr[i][ecol]<<" ";
        count++;
    }
    ecol--;
    for(int i=ecol;i>=scol && count<tot_ele;i--){
        cout<<arr[srow][i]<<" ";
        count++;
    }
    srow++;

}

}