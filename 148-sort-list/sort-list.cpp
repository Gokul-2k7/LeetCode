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
    ListNode* merge(ListNode* low, ListNode* mid)
    {   
        ListNode* t1=low;
        ListNode* t2=mid;
        ListNode* dummy=new ListNode();
        ListNode* res=dummy;
        while(t1&&t2)
        {
            if(t1->val <= t2->val)
            {   res->next=t1;
                t1=t1->next;
            }
            else if(t1->val> t2->val)
            {   res->next=t2;
                t2=t2->next;
            }
            res=res->next;
        }
        res->next = t1 ? t1 : t2;
        return dummy->next;

    }
    ListNode* mergeSort(ListNode* head)
    {
        if(head && head->next)
        {
            ListNode* temp=head->next;
            ListNode* mid=head;
            while(temp && temp->next)
            {
                temp=temp->next->next;
                mid=mid->next;
            }
            ListNode* right=mid->next;
            mid->next=nullptr;
            ListNode* left=mergeSort(head);
            right=mergeSort(right);
            return merge(left,right);
        }
        return head;
    }
    
    ListNode* sortList(ListNode* head) {
        ListNode* temp=head;
       
        head=mergeSort(head);
        return head;
    }
};