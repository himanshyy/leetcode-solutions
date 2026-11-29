/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {

    int len = 0;

    struct ListNode* temp = head;

    // Calculate length
    while(temp != NULL)
    {
        len++;
        temp = temp->next;
    }

    // Dummy node
    struct ListNode dummy;
    dummy.next = head;

    struct ListNode* prev = &dummy;

    // Reach node before the one to delete
    for(int i = 0; i < len - n; i++)
    {
        prev = prev->next;
    }

    // Delete node
    temp = prev->next;
    prev->next = temp->next;

    return dummy.next;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna