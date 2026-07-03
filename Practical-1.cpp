#include <stdio.h>
#include <stdlib.h>

void insertSorted(int **arr, int *n, int element)
{
    int i;
    *arr = (int *)realloc(*arr, (*n + 1) * sizeof(int));

    for (i = *n - 1; i >= 0 && (*arr)[i] > element; i--)
    {
        (*arr)[i + 1] = (*arr)[i];
    }


    /*** Shift elements to the right
    for (i = *n - 1; i >= pos - 1; i--)
    {
        (*arr)[i + 1] = (*arr)[i];
    }
    ***/

    (*arr)[i + 1] = element;

    (*n)++;
}

int main()
{
    int *arr;
    int n, i, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &element);

    insertSorted(&arr, &n, element);

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);
}