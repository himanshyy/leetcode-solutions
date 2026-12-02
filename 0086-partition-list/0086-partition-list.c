/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* partition(struct ListNode* head, int x) {
    struct ListNode small;
    struct ListNode large;
    small.next = NULL;
    large.next = NULL;
    struct ListNode *smallTail = &small;
    struct ListNode *largeTail = &large;
    struct ListNode *temp =head;
    while(temp != NULL)
    {
        if(temp->val < x)
        {
            smallTail->next = temp;
            smallTail = temp;
        }
        else{
            largeTail->next = temp;
            largeTail = temp;
        }
        temp = temp->next;
    }
    largeTail->next =NULL;
    smallTail->next = large.next;

    struct ListNode *result = small.next;
    return result;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna