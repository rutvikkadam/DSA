/*to find rank of an element in a stream of integers. rank: rank of a given integer "x", in stream is "total
no. of ele's less than or equal to x (including x).
Input: { 10, 20, 15, 3, 4, 4, 1 }
Ouput: Rank of 4 is: 4*/

#include <stdio.h>
#define SIZE 7

int rank_of_element(int arr[], int size, int x);

int main()
{
    int arr[SIZE] = {10, 20, 15, 3, 4, 4, 1};

    int x;
    printf("Enter the element to find rank: ");
    scanf("%d", &x);

    int rank = rank_of_element(arr, SIZE, x);

    printf("Rank of %d is: %d\n", x, rank);

    return 0;
}

int rank_of_element(int arr[], int size, int x)
{
    int rank = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] <= x)
            rank++; // count elements less than or equal to x
    }

    return rank;
}
