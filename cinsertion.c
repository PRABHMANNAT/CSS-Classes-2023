#include <stdio.h>

int main()
{

    printf("Enter the size of the array: ");
    int n;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {

        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the number of elements to insert at the end: ");
    int m;
    scanf("%d", &m);

    int newarr[n + m]

    for (int i = 0; i < n; i++)
    {
        newarr[i] = arr[i];
    }

    for (int i = n; i < n + m; i++)
    {

        printf("Enter element %d: ", i + 1);

        scanf("%d", &newarr[i]);
    }

    printf("\nNew array elements are:");
    for (int i = 0; i < n + m; i++)
    {
        printf("%d\n", newarr[i]);
    }

    return 0;
}