/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* nextLargerNodes(struct ListNode* head, int* returnSize) {
    struct ListNode *temp=head;
    int n=0;
    while(temp != NULL)
    {
        n++;
        temp = temp->next;
    }
    *returnSize = n;
    int *arr = malloc(n * sizeof(int));
    int *stack = malloc(n * sizeof(int));
    int *ans = calloc(n,sizeof(int));
    temp = head;
    for(int i=0;i<n;i++)
    {
        arr[i] = temp->val;
        temp=temp->next;
    }
    int top = -1;
    for(int i=0;i<n;i++)
    {
        while(top != -1 && arr[i] > arr[stack[top]])
        {
            int index = stack[top];
            top--;
            ans[index] = arr[i];
        }
        top++;
        stack[top]=i;
    }
    free(stack);
    return ans;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna