#include <iostream>
#include<list>
using namespace std;


int main(){
    //swap worked
list<int> list1;
// list<int>list2;
list1.push_back(10);
list1.push_back(20);
list1.push_back(30);
list1.push_back(40);

// list2.push_back(100);
// list2.push_back(200);
// list2.push_back(300);
// list2.push_back(400);
// list<int>::iterator it=list1.begin();
// while(it!=list1.end()){
//     cout<<*it<<" ";
//     it++;
// }
// list1.swap(list2);
// list<int>::iterator it2=list1.begin();
// while(it2!=list1.end()){
//     cout<<*it2<<" ";
//     it2++;
// }
// list1.insert(list1.begin(),50);
// // list1.erase(list1.begin(),list1.end());
list<int>::iterator it2=list1.begin();
while(it2!=list1.end()){
    cout<<*it2<<" ";
    it2++;
}











// list<int> oglist;
// oglist.push_back(10);//10
// oglist.push_back(20);//10->20
// oglist.push_back(30);//10->20->30
// oglist.push_back(40);//10->20->30->40
// oglist.push_front(0);//0->10->20->30->40
// oglist.pop_back();
// oglist.pop_front();
// // 10->20->30
// oglist.push_back(10);
// list<int>::iterator it=oglist.begin();
// while(it!=oglist.end()){
//     cout<<*it<<" ";
//     it++;
// }

// cout<<endl;
// oglist.remove(10);


// list<int>::iterator it2=oglist.begin();
// while(it2!=oglist.end()){
//     cout<<*it2<<" ";
//     it2++;
// }
// oglist.clear();
// if(oglist.empty()==true){
//     cout<<"List is empty";
// }



}