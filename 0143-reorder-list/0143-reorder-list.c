/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
void reorderList(struct ListNode* head) {
    struct ListNode *slow = head;
    struct ListNode *fast = head;
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    struct ListNode *mid = slow->next;
    slow->next = NULL;

    struct ListNode *current = mid;
    struct ListNode *prev = NULL;

    while(current != NULL)
    {
        struct ListNode *next = current->next;
        current->next = prev;
        prev= current;
        current = next;
    }
    struct ListNode *first = head;
    mid = prev;
    while(mid != NULL)
    {
        struct ListNode *temp1 = first->next;
        struct ListNode *temp2 = mid->next;
        first->next = mid;
        mid->next = temp1;

        first = temp1;
        mid = temp2;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna