/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
bool isPalindrome(struct ListNode* head) {
    int stack[200000];
    int top = -1;
    struct ListNode *temp = head;
    while(temp != NULL)
    {
        top++;
        stack[top] = temp->val;
        temp=temp->next;
    }
    temp = head;
    while(top != -1)
    {
        if(stack[top] != temp->val)
        {
            return false;
        }
        top--;
        temp=temp->next;
    }
    return true;
}



// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna