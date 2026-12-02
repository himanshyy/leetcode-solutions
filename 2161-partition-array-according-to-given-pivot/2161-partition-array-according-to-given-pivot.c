/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* pivotArray(int* nums, int numsSize, int pivot, int* returnSize)
{
    int *result = malloc(numsSize * sizeof(int));
    int k = 0;

    // First: smaller elements
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] < pivot)
        {
            result[k] = nums[i];
            k++;
        }
    }

    // Second: equal elements
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] == pivot)
        {
            result[k] = nums[i];
            k++;
        }
    }

    // Third: greater elements
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] > pivot)
        {
            result[k] = nums[i];
            k++;
        }
    }

    *returnSize = numsSize;
    return result;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna