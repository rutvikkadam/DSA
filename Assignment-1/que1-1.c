// Write a linear search algorithm to return index of last occurance of key.

#include <stdio.h>
#define SIZE 9

int comparisons;

int linear_search_last(int arr[SIZE], int key);

int main()
{
    int arr[SIZE] = {33, 55, 88, 77, 44, 11, 66, 22, 88};
    // Here 88 appears twice → index 2 and index 8

    int key;
    printf("Enter the key to search : ");
    scanf("%d", &key);

    int index = linear_search_last(arr, key);

    if (index == -1)
        printf("Key Not Found!\n");
    else
        printf("Last occurrence of key found at index %d\n", index);

    printf("Comparisons = %d\n", comparisons);

    return 0;
}

int linear_search_last(int arr[SIZE], int key)
{
    int last_index = -1;

    // Traverse entire array
    for (int index = 0; index < SIZE; index++)
    {
        comparisons++; // count every comparison

        if (arr[index] == key)
        {
            // Store the latest index where match is found
            last_index = index;
        }
    }

    // After complete traversal return last matched index
    return last_index;
}
