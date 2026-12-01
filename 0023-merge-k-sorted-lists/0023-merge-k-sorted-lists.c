/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
void swap(struct ListNode **a , struct ListNode **b){
    struct ListNode *temp = *a;
    *a = *b;
    *b = temp;
}
void insertHeap(struct ListNode** heap,int *size,struct ListNode *newnode){
    int i = *size;
    heap[i] = newnode;
    (*size)++;

    while(i>0)
    {
        int parent = (i-1)/2;
        if(heap[parent]->val <= heap[i]->val){
            break;
        }
        swap(&heap[parent],&heap[i]);
        i=parent;
    }
}
struct ListNode *extractmin(struct ListNode **heap,int *size)
{
    struct ListNode *min = heap[0];
    (*size)--;

    if(*size == 0){
        return min;
    }

    heap[0] = heap[*size];
    int i=0;
    while(1){
        int left = 2*i+1;
        int right =2*i+2;
        int small = i;
        if(left < *size && heap[left]->val < heap[small]->val){
            small = left;
        }
        if(right < *size && heap[right]->val < heap[small]->val){
            small = right;
        }
        if(small == i)
        {
            break;
        }
        swap(&heap[i],&heap[small]);
        i=small;
    }
    return min;
}
struct ListNode* mergeKLists(struct ListNode** lists, int listsSize) {
    if(lists == 0)
    {
        return NULL;
    }
    struct ListNode** heap = malloc(listsSize *sizeof(struct ListNode*));
    int size=0;
    for(int i=0;i<listsSize;i++)
    {
        if(lists[i] != NULL){
            insertHeap(heap,&size,lists[i]);
        }
    }
    struct ListNode dummy;
    dummy.next=NULL;
    struct ListNode *tail = &dummy;

    while(size > 0)
    {
        struct ListNode *min = extractmin(heap,&size);
        struct ListNode *next = min->next;
    
    tail->next = min;
    tail=min;
    if(next != NULL)
    {
        insertHeap(heap,&size,next);
    }
    }
    tail->next=NULL;
    free(heap);
    return dummy.next;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna