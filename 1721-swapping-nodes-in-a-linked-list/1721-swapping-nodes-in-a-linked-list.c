/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapNodes(struct ListNode* head, int k) {
    struct ListNode *temp=head;
    int n=0;
    while(temp != NULL)
    {
        n++;
        temp=temp->next;
    }
    struct ListNode *indx1 = head;
    for(int i=1;i<k;i++)
    {
        indx1 = indx1->next;
    }
    struct ListNode *indx2 = head;
    for(int i=1;i<n-k+1;i++)
    {
        indx2=indx2->next;
    }
    int temp1 = indx1->val;
    indx1->val = indx2->val;
    indx2->val = temp1;
    return head;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna