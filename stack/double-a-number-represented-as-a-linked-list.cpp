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
    ListNode* doubleIt(ListNode* head) {
        stack<ListNode*> s;
        int carry=0;
        int res;
        ListNode* temp=head;
        while(temp)
        {
            s.push(temp);
            temp=temp->next;
        }
        while(!s.empty())
        {
            ListNode* num=s.top();
            res=(num->val)*2 + carry;
            carry=res/10;
            num->val=res%10;
            s.pop();
        }
        if(carry)
        {
            ListNode* l=new ListNode(carry,head);
            return l;
        }
        return head;
    }
};