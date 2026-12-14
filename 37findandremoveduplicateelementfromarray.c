#include <stdio.h>

int main()
{
    int n;
    int arr[7]={1,2,3,4,5,7,7};
    for(int i = 0; i < 7; i++)
    {
        for(int j = i + 1; j < 7; j++)
        {
            if(arr[i] == arr[j])
            {
                for(int k = j; k < 6; k++)
                {
                    arr[k] = arr[k + 1];
                }

                n--;
                j--;
            }
        }
    }

    printf("Array after removing duplicates:\n");

    for(int i = 0; i < 6; i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}