# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeNthFromEnd(self, head, n):
        """
        :type head: Optional[ListNode]
        :type n: int
        :rtype: Optional[ListNode]
        """
        length=0
        temp = head
        while temp != None:
            length+=1
            temp = temp.next
        index = length - n
        dummy = ListNode(0)
        dummy.next = head
        temp = dummy
        for i in range(index):
            temp = temp.next
        temp.next = temp.next.next
        return dummy.next   
        