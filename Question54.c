// Find Second largest element in array

#include <stdio.h>
int main()
{
    int n;

    printf("Enter Arrray size : ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elemnts : ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array is : ");
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }

    int largest = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (largest < arr[i])
        {
            largest = arr[i];
        }
    }

    int secLargest = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (secLargest < arr[i] && arr[i] < largest)
        {
            secLargest = arr[i];
        }
    }
    printf("Second Largest Element is : %d", secLargest);

    return 0;
}