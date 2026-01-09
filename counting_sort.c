#include <stdio.h>

void countingSort(int arr[], int n)
{
    int i;
    int max = arr[0];
    for (i = 1; i < n; i++) 
    {
        if (arr[i] > max)
            max = arr[i];
    }
    int count[max + 1];
    for (i = 0; i <= max; i++) 
    {
        count[i] = 0;
    }
    for (i = 0; i < n; i++) 
    {
        count[arr[i]]++;
    }
    int index = 0;
    for (i = 0; i <= max; i++)
    {
        while (count[i] > 0) 
        {
            arr[index] = i;
            index++;
            count[i]--;
        }
    }
}

int main() 
{
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements (non-negative integers):\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    countingSort(arr, n);
    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
     printf("\n");
 printf("Name : Anagh Jaiswal\n");
 printf("Roll No : 2300100100069\n");
    return 0;
}