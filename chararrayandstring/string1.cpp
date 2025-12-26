#include<iostream>
#include <string>
using namespace std;
int length(char arr[]){
    int i=0;
    int count=0;

    while(arr[i]!='\0'){
        if(arr[i]!=' ' ){
            count++;
        }
       
        i++;
    }
    return count;

}
void replace(char arr[]){
    int i=0;
    while(arr[i]!='\0'){
        if(arr[i]=='@'){
            arr[i]=' ' ;
        }
        i++;
    }
    cout<<arr;
}
  void uppercasechar(char arr[]){
    int i=0;
    while(arr[i]!='\0'){
        if(arr[i]!=' '&&(arr[i]>='a'&&arr[i]<='z'))
        arr[i]=arr[i]-'a'+'A';
        i++;

    }
    cout<<arr;

  }
  void lowercasechar(char arr[]){
    int i=0;
    while(arr[i]!='\0'){
        if(arr[i]!=' '&&(arr[i]>='A'&&arr[i]<='Z'))
        arr[i]=arr[i]-'A'+'a';
        i++;

    }
    cout<<arr;

  }
  void reverse(char arr[]){
    int i=0;
    int j=length(arr)-1;
    while(i<=j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }

  }
bool palindrome(char arr[]){
    int i=0;
    int j=length(arr)-1;
    while(i<=j){
        if(arr[i]==arr[j]){
            i++;
            j--;
        }
        else
        return false;
    }
    return true;

}
int main(){
    char arr[50];
    // cin>>arr    ;
    // cin.getline(arr,100,'\t');//->delimeter used to stop or terminate input or output

    // for(int i=0;i<5;i++)
    // cout<<arr;
    cin.getline(arr,100);
    // cout<<length(arr);
    // replace(arr);
    // uppercasechar(arr);
    // lowercasechar(arr);
    // reverse(arr);
    cout<<palindrome(arr);
    // cout<<arr;
  


}