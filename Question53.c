//  Linear Search

#include <stdio.h>
int main()
{
    int arr[] = {5, 8, 6, 2, 3};
    int n, found = -1;
    printf("Enter element to search : ");
    scanf("%d", &n);
    for (int i = 0; i < 5; i++)
    {
        if (n == arr[i])
        {
            found = i;
            break;
        }
    }
    if (found != -1)
    {
        printf("Element Found at index : %d\n", found);
    }
    else
    {
        printf("Elemtn not Found");
    }

    return 0;
}