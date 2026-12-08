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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp1=head;
        ListNode* temp2=head;
        for(int i=0;i<n && temp2;i++)
            temp2=temp2->next;
        if(temp2==nullptr) return head->next;
        while(temp2 && temp2->next!=nullptr)
        {
            temp1=temp1->next;
            temp2=temp2->next;
        }
        if(temp1->next->next) temp1->next=temp1->next->next;
        else temp1->next=nullptr;
        return head;
    }
};