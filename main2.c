#include <stdio.h>

void insertion(int arr[], int s)
{
    int i = 1;
    int j;
    int t;
    while(i < s)
    {
        t = arr[i];
        j = i - 1;
        while(j >= 0 && arr[j] > t)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = t;
    i++;
    }
}
int main()
{
    int arr[] = {9, 4, 2, 7, 1, 5, 8, 3, 6, 0};
    int s = sizeof(arr)/sizeof(arr[0]);
    int i = 0;

    insertion(arr, s);
    while(i < s)
    {
        printf("%i ", arr[i]);
        i++;
    }
}






// int i = 1;
//     int j;
//     int t;
//     while(i < s)
//     {
//         t = arr[i];
//         j = i - 1;
//         while(j >= 0 && arr[j] > t)
//         {
//             arr[j + 1] = arr[j];
//             j = j - 1;
//         }
//         arr[j + 1] = t;
//     i++;
//     }