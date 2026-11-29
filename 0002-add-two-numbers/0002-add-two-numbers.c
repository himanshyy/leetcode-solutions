/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1,
                               struct ListNode* l2) {

    struct ListNode dummy;
    dummy.next = NULL;

    struct ListNode* temp = &dummy;

    int carry = 0;

    while(l1 != NULL || l2 != NULL || carry != 0)
    {
        int sum = carry;

        if(l1 != NULL)
        {
            sum += l1->val;
            l1 = l1->next;
        }

        if(l2 != NULL)
        {
            sum += l2->val;
            l2 = l2->next;
        }

        carry = sum / 10;

        struct ListNode* newNode =
            (struct ListNode*)malloc(sizeof(struct ListNode));

        newNode->val = sum % 10;
        newNode->next = NULL;

        temp->next = newNode;
        temp = temp->next;
    }

    return dummy.next;
                               }

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna