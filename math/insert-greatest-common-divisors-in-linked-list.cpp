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
    int gcd(int x,int y)
    {
        int min=(x<y)?x:y;
        int gcd=1;
        for(int i=2;i<=min;i++)
        {
            if(x%i==0 && y%i==0)
                gcd=i;
        }
        return gcd;
    }
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* temp=head;int x;
        while(temp && temp->next)
        {
            x=gcd(temp->val,temp->next->val);
            ListNode* t1=new ListNode();
            t1->val=x;
            t1->next=temp->next;
            temp->next=t1;
            temp=temp->next->next;
        }
        return head;
    }
};