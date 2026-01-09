#include <stdio.h>

void swap(int a[], int i, int j) 
{
    int temp = a[i];
    a[i] = a[j];
    a[j] = temp;
}
void heapify(int a[], int n, int i) 
{
    int largest = i;           
    int left = 2 * i + 1;   
    int right = 2 * i + 2;     

    
    if (left < n && a[left] > a[largest])
    {
        largest = left;
    }

    if (right < n && a[right] > a[largest]) 
    {
        largest = right;
    }

    if (largest != i)
    {
        swap(a, i, largest);       
        heapify(a, n, largest);    
    }
}
void heapSort(int a[], int n) 
{

    for (int i = n / 2 - 1; i >= 0; i--) 
    {
        heapify(a, n, i);
    }

    for (int i = n - 1; i > 0; i--)
    {
        swap(a, 0, i);  
        heapify(a, i, 0);       
    }
}

void printArray(int a[], int n)
{
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() 
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Original array:\n");
    printArray(a, n);
    
    heapSort(a, n);

    printf("Sorted array using Heap Sort:\n");
    printArray(a, n);
    printf("\n");
 printf("Name : Anagh Jaiswal\n");
 printf("Roll No : 2300100100069\n");
    return 0;
     
}