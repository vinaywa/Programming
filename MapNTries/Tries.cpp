#include <bits/stdc++.h>
using namespace std;
class TrieNode{

    public:
    char value;
    unordered_map<int,TrieNode*> children;
    bool isTerminal;

    TrieNode(char data)
    {
        value=data;
        isTerminal=false;
    }

};
void insertIntoTries(TrieNode* &root,string word)
{
    // ek bari aapki string empty aayegi
    if(word.length()==0)
    {
        root->isTerminal=true;
        return;
    }
    char ch=word[0];
    TrieNode *child;
    
    // present hai toh waha chle jao
    //absent hai toh create krlo
    if(root->children.count(ch)==1) // we access objects methods or data members by ->
    {
           child=root->children[ch];
    }
    else{
        //absent
        child = new TrieNode(ch);
        //LINK it
        root->children[ch]=child;// map mai entry store krwa rhe hai // ch already converted to ascii val
    }
    insertIntoTries(child,word.substr(1));
}
bool SearchInTrie(TrieNode* root,string word)
{
    //base case
    if(word.length()==0)
    {
        return root->isTerminal;
    }


    char ch=word[0];
    TrieNode* child;
    if(root->children.find(ch)!=root->children.end())
    {
        //present
        child=root->children[ch];
    }
    else{
        return false;
    }
    bool recursionKaAns=SearchInTrie(child,word.substr(1));
    return recursionKaAns;
}
void deleteNode(TrieNode* root,string word)
{
    //base case
      if(word.length()==0)
      {
        root->isTerminal=false;
        return;
      }
    //main logic
    char ch=word[0];
    TrieNode* child;
    if(root->children.find(ch)!=root->children.end())
    {
        child=root->children[ch];
    }
    else{
        return;
    }
    deleteNode(child,word.substr(1));

}
int main()
{
 TrieNode *root= new TrieNode('-');
 insertIntoTries(root,"cover");
 insertIntoTries(root,"cartoon");
 deleteNode(root,"cover");
bool ans=SearchInTrie(root,"cover");
cout<<ans;

 
 

}
