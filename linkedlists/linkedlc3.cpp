#include<bits/stdc++.h>
using namespace std;
ListNode* middleNode(ListNode* head) {
    ListNode *fast=head;
    ListNode *slow=head;
    while(fast!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }
        else
        break;
        slow=slow->next;
    }
    return slow;
}
//Happy number using slow and fast pointer pattern
int getNext(int n)
{
    int sum=0;
    while(n!=0)
    {
        int digit=n%10;
        sum+=digit*digit;
        n/=10;
    }
    return sum;
}
    bool isHappy(int n) {
        int slow=n;
        int fast=getNext(n);
        while(fast!=1&&slow!=fast)
        {
            slow=getNext(slow);
            fast=getNext(getNext(fast));
        }
        
        return fast==1;
    }   

    //find duplicates in a array
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[0];

        while (true) {
            slow = nums[slow];
            fast = nums[nums[fast]];

            if (slow == fast) {
                break;
            }
        }

        int slow2 = nums[0];
       
        while (slow != slow2) {
            slow = nums[slow];
            slow2 = nums[slow2];
        }

        return slow;        
    }
    //using unordered_map we go to know cycle exists or no
    bool hasCycle(ListNode *head) {
        unordered_map<ListNode*,bool>mp;
        ListNode*temp=head;
        while(temp!=NULL )
        {
          if(mp.find(temp)==mp.end())
          {
            mp[temp]=true;
          }
          else{
            return true;
          }
          temp=temp->next;
        }
        return false;
    }
int main()
{

}