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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp1=head;
        ListNode* dummy=new ListNode();
        ListNode* start=dummy;
        dummy->next=head;
        ListNode* l=dummy->next;
        for(int i=1;i<left;i++)
        {   
            start=l;
            l=l->next;
        }        
        temp1=l;
        ListNode* prev=nullptr;
        while(left<=right && l)
        {
            ListNode* t=l->next;
            l->next=prev;
            prev=l;
            l=t;
            left++;
        }
        start->next=prev;
        temp1->next=l;
        return dummy->next;
    }
};