for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j = i+1;j<n;j++)
        {
        }
            if(arr[j]<arr[min])
            {
                min = j;
            }
        int temp = arr[i];
        arr[i] = arr[min];
        int min = i;
        arr[min]=temp;
    int *arr = malloc(n * sizeof(int));
    scanf("%d",&n);
    int n;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 

        for(int k=0;k<n;k++){
        printf("%d  ",arr[k]);
        }
        printf("\n");
    }
    for(int i=0;i<n;i++){
        printf("%d  ",arr[i]);

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna