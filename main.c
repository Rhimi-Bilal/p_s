#include <stdio.h>

void bubble(int arr[], int size)
{
    int i = 0;
    int j;
    int t;
    while(i < size - 1)
    {
        j = 0;
        while(j < size - i - 1)
        {
            if(arr[j] > arr[j+1])
            {
                t = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = t;
            }
            j++;
        }
        i++;
    }
}

int main()
{
    int arr[] = {9, 4, 2, 7, 1, 5, 8, 3, 6, 0};
    int s = sizeof(arr)/sizeof(arr[0]);
    int i = 0;

    bubble(arr, s);
    while(i < s)
    {
        printf("%i ", arr[i]);
        i++;
    }
}