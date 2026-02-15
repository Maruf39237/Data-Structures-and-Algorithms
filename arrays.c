#include <stdio.h>

int main()
{
    int size;
    printf("Enter the size of array : ");
    scanf("%d", &size);

    int array[12345];
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : ", i);
        scanf("%d", &array[i]);
    }

    printf("\nTraversing the whole array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    printf("\n-----------------------------------------------------\n");

    printf("\nInserting an element to the array : \n");
    printf("Initially the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    int position, value;
    printf("\nEnter the position : ");
    scanf("%d", &position);

    printf("Enter the value : ");
    scanf("%d", &value);

    while (position < 0 || position > size + 1)
    {
        printf("You entered invalid position...Enter valid position : ");
        scanf("%d", &position);
    }

    for (int i = size - 1; i >= position; --i)
    {
        array[i + 1] = array[i];
    }

    array[position] = value;
    size = size + 1;

    printf("\nAfter insertion, the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    printf("\n-----------------------------------------------------\n");

    printf("\nDeleting  an element from the array : \n");
    printf("Initially the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    printf("\nEnter the position : ");
    scanf("%d", &position);

    while (position < 0 || position >= size)
    {
        printf("You entered invalid position...Enter valid position : ");
        scanf("%d", &position);
    }

    for (int i = position; i < size - 1; ++i)
    {
        array[i] = array[i + 1];
    }

    size = size - 1;

    printf("\nAfter deletion, the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    printf("\n-----------------------------------------------------\n");
    printf("\nReversing the array : \n");
    printf("Initially the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    for (int i = 0, j = size - 1; i < size / 2; ++i, --j)
    {
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }

    printf("\nAfter reversal of  the array : \n");
    for (int i = 0; i < size; ++i)
    {
        printf("array[%d] : %d\n", i, array[i]);
    }

    return 0;
}