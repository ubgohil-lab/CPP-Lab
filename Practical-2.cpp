#include <stdio.h>
#include <stdlib.h>

void deleteElement(int *arr, int *n, int pos)
{
    int i;

    if (pos < 1 || pos > *n)
    {
        printf("Invalid Position!\n");
        return;
    }

    // Shift elements to the left
    for (i = pos - 1; i < *n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    // Reduce array size
    *n = *n - 1;
    arr = (int *)realloc(arr, (*n) * sizeof(int));

    // Display updated array
    printf("\nArray after deletion:\n");
    for (i = 0; i < *n; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);
}

int main()
{
    int *arr;
    int n, i, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    deleteElement(arr, &n, pos);

    return 0;
}