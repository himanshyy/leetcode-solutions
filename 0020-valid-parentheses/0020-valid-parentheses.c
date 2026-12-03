
bool isValid(char* s)
{
    int n = strlen(s);

    char stack[n];
    int top = -1;

    for(int i = 0; i < n; i++)
    {
        // Opening brackets
        if(s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            top++;
            stack[top] = s[i];
        }

        // Closing brackets
        else
        {
            if(top == -1)
                return false;

            if(s[i] == ')' && stack[top] == '(')
                top--;

            else if(s[i] == '}' && stack[top] == '{')
                top--;

            else if(s[i] == ']' && stack[top] == '[')
                top--;

            else
                return false;
        }
    }

    return top == -1;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna