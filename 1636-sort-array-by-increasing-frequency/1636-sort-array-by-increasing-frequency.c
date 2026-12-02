/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int* frequencySort(int* nums, int numsSize, int* returnSize)
{
    int freq[201] = {0};

    // Step 1: Frequency count
    for(int i = 0; i < numsSize; i++)
    {
        freq[nums[i] + 100]++;
    }

    // Step 2: Bubble sort
    for(int i = 0; i < numsSize - 1; i++)
    {
        for(int j = 0; j < numsSize - i - 1; j++)
        {
            int a = nums[j];
            int b = nums[j + 1];

            int fa = freq[a + 100];
            int fb = freq[b + 100];

            if(fa > fb || (fa == fb && a < b))
            {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    *returnSize = numsSize;

    int *result = malloc(numsSize * sizeof(int));

    for(int i = 0; i < numsSize; i++)
    {
        result[i] = nums[i];
    }

    return result;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna