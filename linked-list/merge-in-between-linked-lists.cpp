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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* dummy=new ListNode();
        dummy->next=list1;
        ListNode* temp1=dummy;
        ListNode* temp2=dummy;
        if(!list1 && !list2) return list1;
        for(int i=0;i<=b;i++)
        {
            temp1=temp1->next;
        }
        for(int i=0;temp2->next;i++)
        {
            if(i==a)
                temp2->next=list2;
            temp2=temp2->next;
        }
        temp2->next=temp1->next;
        return dummy->next;
    }
};