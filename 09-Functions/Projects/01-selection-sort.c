/*
   1. Write a program that asks the user to enter a series of integers (which it
      stores in an array), then sorts the integers by calling the function
      selection_sort. When given an array with n elements, selection_sort must
      do the following:

      1. Search the array to find the largest element, then move it to the last
      position in the array.

      2. Call itself recursively to sort the first n – 1 elements of the array.
*/

#include <stdio.h>

void print_array(int* array, int n);
void selection_sort(int* array, int n);

int main(void)
{
    int n;

    printf("Enter the number of elements in array: ");
    scanf("%d", &n);

    int array[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d of the array: ", i + 1);
        scanf("%d", &array[i]);
    }

    selection_sort(array, n);
    
    printf("Array ordered with selection sort: ");
    print_array(array, n);

    return 0;
}

void print_array(int* array, int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
   
    printf("\n");
}

void selection_sort(int* array, int n)
{
    if (n == 1) return;

    int max = array[0], index = 0;

    for (int i = 1; i < n; i++)
        if (array[i] > max)
        {
            max = array[i];
            index = i;
        }

    int tmp = array[n - 1];
    array[n - 1] = max;
    array[index] = tmp;
    
    return selection_sort(array, n - 1);
}