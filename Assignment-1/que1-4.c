/* Implement linear search algorithm to find the nth occurence of the given element. If nth occurrence is
not found, return -1.*/

#include <stdio.h>
#define SIZE 10

int comparisons;

int linear_search_nth(int arr[], int key, int n);

int main()
{
    int arr[SIZE] = {5, 7, 5, 9, 5, 2, 5, 7, 5, 3};

    int key, n;

    printf("Enter key to search: ");
    scanf("%d", &key);

    printf("Enter which occurrence (n): ");
    scanf("%d", &n);

    int index = linear_search_nth(arr, key, n);

    if (index == -1)
        printf("%d-th occurrence not found!\n", n);
    else
        printf("%d-th occurrence of %d found at index %d\n", n, key, index);

    printf("Comparisons = %d\n", comparisons);

    return 0;
}

int linear_search_nth(int arr[], int key, int n)
{
    int count = 0;

    for (int i = 0; i < SIZE; i++)
    {
        comparisons++;

        if (arr[i] == key)
        {
            count++; // occurrence found

            if (count == n)
                return i; // return the index of nth occurrence
        }
    }

    return -1; // nth occurrence does not exist
}
