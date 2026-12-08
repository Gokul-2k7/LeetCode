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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_map<int,int> d;
        int n2=nums.size();
        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* temp=dummy;
        for(int i=0;i<n2;i++)
            d[nums[i]]=1;
        while(temp->next)
        {
            if(d.contains(temp->next->val))
            {
                temp->next=temp->next->next;
            }
            else
                temp=temp->next;
        }
        return dummy->next;
    }
};