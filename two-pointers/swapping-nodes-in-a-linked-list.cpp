/**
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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* fast=head;
        ListNode* temp1=head;
        ListNode* prev=head;
        for(int i=0;i<k-1;i++)
        {   
            
            fast=fast->next;
        }
        prev=fast;
        while(fast->next)
        {
            temp1=temp1->next;
            fast=fast->next;
        }
        int x=prev->val;
        prev->val=temp1->val;
        temp1->val=x;
        
        
        return head;

    }
};