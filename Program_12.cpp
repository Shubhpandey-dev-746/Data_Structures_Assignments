/*
  Implement a program to show the concept of merge sort. 
*/

#include <iostream>
using namespace std;

void merge(int arr[], int start, int middle, int end)
{

    int temp[1000];
    int i = start;
    int j = middle + 1;
    int k = 0;

    while (i <= middle && j <= end) 
    {
        if (arr[i] <= arr[j])
        {
            temp[k++] = arr[i++];
        }
        else
        {
            temp[k++] = arr[j++];
        }  
    }

    while (i < middle) temp[k++] = arr[i++];
    while (j < end) temp[k++] = arr[j++];

    for (int n = 0; n < k; n++)
    {
        arr[start + n] = temp[n];
    }
}

void mergeSort(int arr[], int start, int end)
{
    if (start >= end) return;
    int middle = start + (end - start) / 2;

    mergeSort(arr, start, middle); // left sub array
    mergeSort(arr, middle + 1, end); // right sub array

    merge(arr, start, middle, end);
}

int main()
{
    int arr[] = {7, 10, 2, 3, 6, 45, 9, 25, 8, 90};

    int size = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, size - 1);

    for (int i : arr)
    {
        cout << i << " ";
    }

    return 0;
}