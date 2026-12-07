int countStudents(int* students, int studentsSize,
                  int* sandwiches, int sandwichesSize)
{
    int count0 = 0;
    int count1 = 0;

    // Student preferences count karo
    for (int i = 0; i < studentsSize; i++)
    {
        if (students[i] == 0)
        {
            count0++;
        }
        else
        {
            count1++;
        }
    }

    // Sandwiches ko top se process karo
    for (int i = 0; i < sandwichesSize; i++)
    {
        if (sandwiches[i] == 0)
        {
            if (count0 == 0)
            {
                return count1;
            }

            count0--;
        }
        else
        {
            if (count1 == 0)
            {
                return count0;
            }

            count1--;
        }
    }

    return 0;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna