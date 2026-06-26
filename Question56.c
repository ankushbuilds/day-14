#include <stdio.h>

int main()
{
    int arr[] = {5, 8, 1, 1, 8};

    printf("Duplicate elements are:\n");

    for (int i = 0; i < 5; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d\n", arr[i]);
            }
        }
    }

    return 0;
}