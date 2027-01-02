# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def mergeTwoLists(self, list1, list2):
        """
        :type list1: Optional[ListNode]
        :type list2: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        dummy = ListNode(-1)
        curr = dummy

        while list1 != None and list2!= None:
            if list1.val <= list2.val:
                curr.next = list1
                curr = list1
                list1 = list1.next
                
            else:
                curr.next = list2
                curr = list2
                list2 = list2.next
        if list2 !=  None:
            curr.next = list2
            curr = list2
            list2 = list2.next
        if list1 != None:
            curr.next = list1
            curr = list1
            list1 = list1.next
        return dummy.next                   
        