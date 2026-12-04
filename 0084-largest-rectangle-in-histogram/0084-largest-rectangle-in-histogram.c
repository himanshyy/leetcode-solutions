int largestRectangleArea(int* heights, int heightsSize) {
    int stack[heightsSize];
    int top = -1;
    long maxarea=0;
    int j =0;
    for(int i = 0;i<=heightsSize;i++)
    {
        int current;
        if(i == heightsSize)
        {
            current = 0;
        }
        else{
            current = heights[i];
        }
        while(top != -1 && heights[stack[top]] > current)
        {
            int index  = stack[top];
            top--;
            int height = heights[index];
            int width;
            if(top == -1)
            {
                width = i;
            }
            else{
                width = i-stack[top]-1;
            }
            long area = (long)height * width;
            if(area > maxarea)
            {
                maxarea = area;
            }
        }
        if(i<heightsSize){
        top++;
        stack[top] = i;}
    }
    return maxarea;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna