/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNodes(struct ListNode* head) {
    struct ListNode *temp=head;
    int n=0;
    while(temp != NULL)
    {
        n++;
        temp = temp->next;
    }
    struct ListNode **stack = malloc(n * sizeof(struct ListNode *));
    int top = -1;
    temp = head;
    while(temp != NULL)
    {
        while(top != -1 && temp->val > stack[top]->val)
        {
            top--;
        }
        top++;
        stack[top]=temp;
        temp = temp->next;
    }

    for(int i=0;i<top;i++)
    {
        stack[i]->next = stack[i+1];
    }

    stack[top]->next = NULL;
    struct ListNode *newnode = stack[0];
    free(stack);
    return newnode;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna