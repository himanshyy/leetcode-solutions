class Solution(object):
    def isValid(self, s):
        stack = []

        for i in range(len(s)):

            if s[i] == '(' or s[i] == '[' or s[i] == '{':
                stack.append(s[i])

            elif s[i] == ')':
                if len(stack) == 0 or stack[-1] != '(':
                    return False
                stack.pop()

            elif s[i] == ']':
                if len(stack) == 0 or stack[-1] != '[':
                    return False
                stack.pop()

            elif s[i] == '}':
                if len(stack) == 0 or stack[-1] != '{':
                    return False
                stack.pop()

        if len(stack) == 0:
            return True

        return False

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna