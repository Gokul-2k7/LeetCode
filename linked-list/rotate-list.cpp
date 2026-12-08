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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* temp1=head;
        ListNode* temp2=head;
        if(!head) return head;
        int count=1;
        while(temp1->next)
        {
            temp1=temp1->next;
            count++;
        }
        temp1->next=head;
        temp1=head;
        for(int i=0;i<k%(count);i++)
        {   
            if(temp1)
                temp1=temp1->next;
        }
        while(temp1->next!=head)
        {   
            temp2=temp2->next;
            temp1=temp1->next;
        }
        ListNode* t =temp2;
        head=temp2->next;
        t->next=nullptr;
        return head;
    }
};