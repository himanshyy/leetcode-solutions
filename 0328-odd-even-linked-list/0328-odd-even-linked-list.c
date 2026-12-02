/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* oddEvenList(struct ListNode* head) {
    struct ListNode odd;
    struct ListNode even;

    odd.next = NULL;
    even.next = NULL;
    struct ListNode *oddTail = &odd;
    struct ListNode *evenTail = &even;

    struct ListNode *temp = head;
    int i=1;
    while(temp != NULL)
    {
        struct ListNode *newnode = temp->next;
        if(i%2 != 0)
        {
            oddTail->next = temp;
            oddTail = temp;
        }
        else{
            evenTail->next = temp;
            evenTail = temp;
        }
        temp=newnode;
        i++;
    }
    evenTail->next = NULL;
    oddTail->next = even.next;
    return odd.next;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna