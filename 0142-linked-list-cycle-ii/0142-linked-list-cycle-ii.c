/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
#define SIZE 10007
typedef struct Node{
    struct ListNode *address;
    struct Node *next;
} Node;

Node *hash[SIZE];
int hashs(struct ListNode *node)
{
    int index = ((unsigned long)node)% SIZE;
    return index;
}
void insert(struct ListNode *node)
{
    int index = hashs(node);
    Node *newnode = malloc(sizeof(struct Node));
    newnode->address = node;
    newnode->next = hash[index];
    hash[index] = newnode;
}
Node *search(struct ListNode *node)
{
    int index = hashs(node);
    Node *temp = hash[index];
    while(temp != NULL)
    {
        if(temp->address == node){
            return temp;
        }
        temp = temp->next;
    }
    return NULL;
}

struct ListNode *detectCycle(struct ListNode *head)
{
    for(int i=0;i<SIZE;i++)
    {
        hash[i]=NULL;
    }
    struct ListNode *temp = head;
    while(temp != NULL)
    {
        if(search(temp))
        {
            return temp;
        }
        insert(temp);
        temp = temp->next;
    }
    return NULL;
}

/*
struct ListNode *detectCycle(struct ListNode *head) {
    struct ListNode *slow = head;
    struct ListNode *fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        if(fast == slow)
        {
            return slow;
        }
        slow = slow->next;
        fast = fast->next->next;
    }
    return NULL;
}*/

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna