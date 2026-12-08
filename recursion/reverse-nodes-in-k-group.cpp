;/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
       ListNode *dummy=new ListNode();
       ListNode* prev=nullptr;
       dummy->next=head;
       ListNode* prevgroup=dummy;
       ListNode* curr=head;
       ListNode* startgroup;
       ListNode* t=head;
       while(curr)
       {   int count=0;
           while(t)
           {  
           t=t->next;
           count++;
           if(count>=k)
                 break;
                             
           }
           if(count<k)
            break;
           startgroup=curr;
           for(int i=0;i<k;i++)
           {
               ListNode* temp =curr->next;
               curr->next=prev;
               prev=curr;
               curr=temp;
           }
           prevgroup->next=prev;
           startgroup->next=curr;
           prevgroup=startgroup;
       }
       return dummy->next;
    }
};
