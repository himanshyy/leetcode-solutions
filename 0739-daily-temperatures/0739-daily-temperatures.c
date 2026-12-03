/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* dailyTemperatures(int* temperatures, int temperaturesSize, int* returnSize) {
    int n  = temperaturesSize;
    int *stack = malloc(n*sizeof(int));
    int *answer = calloc(n,sizeof(int));
    int top =-1;
    *returnSize = n;
    for(int i=0;i<n;i++)
    {
        while(top != -1 && temperatures[i] > temperatures[stack[top]])
        {
            int prevtop = stack[top];
            top--;
            answer[prevtop] = i - prevtop;;
        } 
        top++;
        stack[top]=i;  
    }
    free(stack);
    return answer;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna