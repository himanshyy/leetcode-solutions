
bool validateStackSequences(int* pushed, int pushedSize,
                            int* popped, int poppedSize)
{
    int stack[pushedSize];
    int top = -1;

    int j = 0;

    for(int i = 0; i < pushedSize; i++)
    {
        // Push
        top++;
        stack[top] = pushed[i];

        // Pop while top matches popped[j]
        while(top != -1 && j < poppedSize &&
              stack[top] == popped[j])
        {
            top--;
            j++;
        }
    }

    return j == poppedSize;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna