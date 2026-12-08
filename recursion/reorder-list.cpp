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
    void reorderList(ListNode* head) {
        stack<ListNode*> s;
        ListNode* temp=head;
        int n=0;
        while(temp!=nullptr)
        {
            s.push(temp);
            temp=temp->next;n++;
        }
        temp=head;
        ListNode* t1=head;
        for(int i=0;i<n/2;i++)
        {
            t1=temp->next;
            temp->next=s.top();
            s.pop();
            temp->next->next=t1;
            temp=t1;
        }
        temp->next=nullptr;
    }
};