# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverseList(self, head: Optional[ListNode]) -> Optional[ListNode]:
        current=head
        array=[]
        while current:
            array.append(current.val)
            current=current.next

        current=head
        for i in array[::-1]:
            current.val=i
            current=current.next
        return head

        