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
    vector<int> nextLargerNodes(ListNode* head) {
        ListNode* temp=head;
        vector<int> s;
        vector<int> res;
        
        while(temp)
        {   
            while(!res.empty() && s[res.back()]<temp->val)
            {
                s[res.back()]=temp->val;
                res.pop_back();
            }
            res.push_back(s.size());
            s.push_back(temp->val);
            temp=temp->next;
        }
        for(int i:res) s[i]=0;
       
        return s ;
    }
};