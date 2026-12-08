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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if(!head || !head->next || !head->next->next) return {-1,-1};
        ListNode* temp=head;
        int min_val=99999;int first=-1;
        int i=2;int prev=-1;
        while(temp->next->next)
        {
            if((temp->val > temp->next->val && temp->next->val < temp->next->next->val)||(temp->val<temp->next->val && temp->next->val>temp->next->next->val))
            {   
                if(first==-1) first=i;
                else
                    min_val=min(min_val,abs(i-prev));
                prev=i;
            }
            i++;
            temp=temp->next;
        }
        if(min_val==99999) return {-1,-1};
        return {min_val,prev-first};
    }
};