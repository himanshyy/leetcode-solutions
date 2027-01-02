# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def reorderList(self, head):
        """
        :type head: Optional[ListNode]
        :rtype: None Do not return anything, modify head in-place instead.
        """
        slow = head
        fast = head
        while fast != None and fast.next != None:
            slow = slow.next
            fast = fast.next.next
        mid = slow.next
        slow.next = None
        #reverse
        first = mid
        prev = None
        while first != None:
            nextnode = first.next
            first.next = prev
            prev = first
            first = nextnode
        #merge
        temp1 = head
        temp2 = prev
        while temp2 != None:
            next1 = temp1.next
            next2 = temp2.next

            temp1.next = temp2
            temp2.next = next1

            temp1 = next1
            temp2 = next2
        


        

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna