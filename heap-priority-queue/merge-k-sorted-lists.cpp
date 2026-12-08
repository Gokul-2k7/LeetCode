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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int, vector<int>,greater<int>> minHeap;
        for(int i=0;i<lists.size();i++)
        {
            ListNode* temp=lists[i];
            while(temp)
            {
                minHeap.push(temp->val);
                temp=temp->next;
            }
        }
        ListNode* ans=new ListNode;
        ListNode* temp=ans;
        while(!minHeap.empty())
        {
            temp->next=new ListNode(minHeap.top());
            minHeap.pop();
            temp=temp->next;
        }
        return ans->next;
    }
};