
#define TABLE_SIZE 1000

struct Node
{
    int freq[26];
    int groupIndex;
    struct Node *next;
};

int hash(int freq[])
{
    int sum = 0;

    for (int i = 0; i < 26; i++)
    {
        sum = (sum * 31 + freq[i]) % TABLE_SIZE;
    }

    return sum;
}

char* copyString(char *str)
{
    char *copy = malloc(strlen(str) + 1);
    strcpy(copy, str);
    return copy;
}

char*** groupAnagrams(char** strs, int strsSize,
                      int* returnSize, int** returnColumnSizes)
{
    struct Node *hashTable[TABLE_SIZE] = {NULL};

    char ***result = malloc(strsSize * sizeof(char**));

    int *columnSizes = calloc(strsSize, sizeof(int));

    *returnSize = 0;

    for (int i = 0; i < strsSize; i++)
    {
        // Step 1: Calculate frequency
        int freq[26] = {0};

        for (int j = 0; strs[i][j] != '\0'; j++)
        {
            freq[strs[i][j] - 'a']++;
        }

        // Step 2: Calculate hash index
        int index = hash(freq);

        // Step 3: Search in HashMap
        struct Node *temp = hashTable[index];

        while (temp != NULL)
        {
            int same = 1;

            for (int j = 0; j < 26; j++)
            {
                if (temp->freq[j] != freq[j])
                {
                    same = 0;
                    break;
                }
            }

            if (same)
            {
                break;
            }

            temp = temp->next;
        }

        int group;

        // Step 4: Existing group or new group
        if (temp != NULL)
        {
            group = temp->groupIndex;
        }
        else
        {
            group = (*returnSize)++;

            result[group] = malloc(strsSize * sizeof(char*));

            struct Node *newNode = malloc(sizeof(struct Node));

            for (int j = 0; j < 26; j++)
            {
                newNode->freq[j] = freq[j];
            }

            newNode->groupIndex = group;

            newNode->next = hashTable[index];
            hashTable[index] = newNode;
        }

        // Step 5: Add string to its group
        result[group][columnSizes[group]] = copyString(strs[i]);

        columnSizes[group]++;
    }

    *returnColumnSizes = columnSizes;

    // Free HashMap linked lists
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        struct Node *temp = hashTable[i];

        while (temp != NULL)
        {
            struct Node *next = temp->next;
            free(temp);
            temp = next;
        }
    }

    return result;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna