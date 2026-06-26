#include <stdio.h>

int main()
{
    int arr[] = {5, 8, 6, 1, 8};

    for (int i = 0; i < 5; i++)
    {
        int count = 0;

        for (int j = 0; j < 5; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        printf("%d occurs %d times\n", arr[i], count);
    }

    return 0;
}