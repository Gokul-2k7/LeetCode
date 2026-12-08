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
    int pairSum(ListNode* head) {
        stack<int> s;
        ListNode* temp1=head;
        ListNode* temp2=head;
        int max=0;
        while(temp2 && temp2->next)
        {
            s.push(temp1->val);
            temp1=temp1->next;
            temp2=temp2->next->next;
        }
        while(!s.empty())
        {
            if(max<s.top()+temp1->val)
            {
                max=s.top()+temp1->val;
            }
            temp1=temp1->next;
            s.pop();
        }
        return max;
    }
};