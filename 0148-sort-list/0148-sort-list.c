/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* merge(struct ListNode* l1, struct ListNode* l2)
{
    struct ListNode dummy;
    struct ListNode* tail = &dummy;
    dummy.next = NULL;

    // Dono sorted lists ko merge karna
    while(l1 != NULL && l2 != NULL)
    {
        if(l1->val <= l2->val)
        {
            tail->next = l1;
            l1 = l1->next;
        }
        else
        {
            tail->next = l2;
            l2 = l2->next;
        }

        tail = tail->next;
    }

    // Jo list bach gayi, use attach kar do
    if(l1 != NULL)
        tail->next = l1;
    else
        tail->next = l2;

    return dummy.next;
}


struct ListNode* sortList(struct ListNode* head)
{
    // Base case
    if(head == NULL || head->next == NULL)
        return head;

    // Middle find karna
    struct ListNode* slow = head;
    struct ListNode* fast = head->next;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // List ko two halves mein divide karna
    struct ListNode* mid = slow->next;
    slow->next = NULL;

    // Dono halves ko recursively sort karna
    struct ListNode* left = sortList(head);
    struct ListNode* right = sortList(mid);

    // Sorted halves ko merge karna
    return merge(left, right);
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna