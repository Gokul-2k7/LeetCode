/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* dummy=new Node(0);
        Node* copy = dummy;
        Node* temp=head;
        unordered_map<Node*,Node*> map;
        while(temp)
        {
            copy->next=new Node(temp->val);
            map[temp]=copy->next;
            copy=copy->next;
            temp=temp->next;
        }
        temp=head;
        copy=dummy->next;
        while(temp)
        {
            copy->random=map[temp->random];
            copy=copy->next;
            temp=temp->next;
        }
        return dummy->next;
    }
};