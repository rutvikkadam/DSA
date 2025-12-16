// Implement binary search algorithm if array is sorted in descending order.

#include <stdio.h>
#define SIZE 9

int binary_search(int arr[SIZE], int key);



int main()
{
    int arr[SIZE] = {99, 88, 77, 66, 55, 44, 33, 22, 11};

    // 1. get the key from the user
    int key;
    printf("Enter the key to search :");
    scanf("%d", &key);

    int index = binary_search(arr, key);
    if (index == -1)
        printf("Key not Found !\n");
    else
        printf("Key found at index %d\n", index);

    return 0;
    
}

int binary_search(int arr[SIZE], int key)
{
    // 2. divide the array
    // find left, right and mid index
    int left = 0, right = SIZE - 1, mid;
    while (left <= right)
    {
        mid = (left + right) / 2;
        // 3. compare the key with mid element
        if (key == arr[mid])
            return mid; // return the index
        // 4. check if the key is smaller or greater
        if (key < arr[mid])
        {
            // continue the search in left sub-array
            left = mid + 1;
            
        }
        else
        {
            // // continue the search in Right sub-array
            right = mid - 1;
        }
    }
    return -1; // key not found
}

