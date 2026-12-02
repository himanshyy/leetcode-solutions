void sortColors(int* nums, int numsSize) {
    int max = nums[0];
    for(int i=0;i<numsSize ;i++)
    {
        if(nums[i] > max)
        {
            max = nums[i];
        }
    }

    int freq[3] = {0};
    for(int i=0;i<numsSize;i++)
    {
        freq[nums[i]]++;
    }
    int k=0;
    for(int i=0;i<=max;i++)
    {
        for(int j = 0;j<freq[i];j++)
        {
            nums[k] = i;
            k++;
        }
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna