int evalRPN(char** tokens, int tokensSize)
{
    int stack[tokensSize];
    int top = -1;

    for(int i = 0; i < tokensSize; i++)
    {
        if(strcmp(tokens[i], "+") == 0 ||
           strcmp(tokens[i], "-") == 0 ||
           strcmp(tokens[i], "*") == 0 ||
           strcmp(tokens[i], "/") == 0)
        {
            int b = stack[top--];
            int a = stack[top--];

            int result;

            if(strcmp(tokens[i], "+") == 0)
                result = a + b;

            else if(strcmp(tokens[i], "-") == 0)
                result = a - b;

            else if(strcmp(tokens[i], "*") == 0)
                result = a * b;

            else
                result = a / b;

            stack[++top] = result;
        }
        else
        {
            stack[++top] = atoi(tokens[i]);
        }
    }

    return stack[top];
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna