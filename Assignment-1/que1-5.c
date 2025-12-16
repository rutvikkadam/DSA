/*find the first non-repeating element: Input: { 1, 2, 3, -1, 2, 1, 0, 4, -1, 7, 8 } Ouput: 3*/

#include <stdio.h>
#define SIZE 10

int main()
{
    int arr[SIZE] = {5, 9, 6, -6, 7, 2, 5, 7, 4, 1};

    for (int i = 0; i < SIZE; i++)
    {
        int count = 0;

        // Count occurrences of arr[i]
        for (int j = 0; j < SIZE; j++)
        {
            if (arr[i] == arr[j])
                count++;
        }

        // If occurrence is only once → this is our answer
        if (count == 1)
        {
            printf("First non-repeating element = %d\n", arr[i]);
            return 0;
        }
    }

    printf("No non-repeating element found!\n");
    return 0;
}
