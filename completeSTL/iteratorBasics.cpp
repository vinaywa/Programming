#include <iostream>
#include<vector>
#include<forward_list>
#include <list>
using namespace std;
int main(){



//randomaccess iterator
vector<int> ans={10,20,30,40,50};
//Forward read write 
// vector<int>::iterator it=ans.begin();
// while(it!=ans.end()){
//     *it*=2;
//     cout<<*it<<" ";
//     it++;
// }

//Backwards
// vector<int>::iterator it=ans.end();
// while(it!=ans.begin()){
//      it--;
//     *it*=2;
//     cout<<*it<<" ";
   
// }
//random access

// vector<int>::iterator it=ans.begin()+3;
// cout<<*it;



//Forward Iterator
// forward_list<int> ans;
// ans.push_front(10);
// ans.push_front(20);
// ans.push_front(30);
// Lets try to move backwards
// forward_list<int>::iterator it=ans.end();
// while(it!=ans.begin()){
//     cout<<*it<<" ";
//     it--;
// } Not possible singly linked list

// forward_list<int>::iterator it=ans.begin();

// while(it!=ans.end()){
//     *it+=5;//write opeation 
//     it++;
// }
// it=ans.begin();

// while(it!=ans.end()){
//     cout<<*it<<" ";
//     it++;
// }






    //revision
    // vector<string> ans={"Vinay","Vishnu","shabaz"};
    // vector<string>::iterator it=ans.begin();
    // // for(it=ans.begin();it!=ans.end();it++){
    // //     cout<<*it<<" ";
    // // }
    // while(it!=ans.end()){
    //     cout<<*it<<" ";
    //     it++;
    // }


    //Bidirectional Iterator
    // list<int> mylist;
    // mylist.push_back(10);
    // mylist.push_back(20);
    // mylist.push_back(30);
    // list<int>::iterator it=mylist.begin();
    // while(it!=mylist.end()){
    //     (*it)+=2; writing
    //     cout<<*it<<" "; reading
    //     it++; forward
    // }
    // list<int>::iterator it=mylist.end();
    // while(it!=mylist.begin()){
       
    //       it--;
    //        (*it)+=2;//becuz of doubly linked list first decrement then write and read
    //     cout<<*it<<" ";
      
    // }








}