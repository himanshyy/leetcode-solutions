/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* insertionSortList(struct ListNode* head) {
    struct ListNode *sorted = NULL;
    struct ListNode *current = head;

    while(current!=NULL)
    {
        struct ListNode *next = current->next;
        if(sorted == NULL || current->val < sorted->val)
        {
            current->next = sorted;
            sorted = current;
        }
        else{
            struct ListNode *temp = sorted;
            while(temp->next !=NULL && temp->next->val <= current->val)
            {
                temp=temp->next;
            }
            current->next = temp->next;
            temp->next = current;
        }
        current=next;
    }
    return sorted;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna