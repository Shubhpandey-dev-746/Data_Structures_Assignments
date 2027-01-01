/*
   Implement a program to show the concept of quick sort.
*/

#include <iostream>
using namespace std;

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void display(int arr[], int start, int end)
{
    cout << "[ ";
    for (int i = start; i <= end; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "]";
}

int partition(int arr[], int start, int end)
{
    int pivot = arr[start];
    int i = start - 1;

    for (int j = start; j < end; j++)
    {
        if (arr[j] <= pivot) 
        {
            i++;
            swapValues(arr[i], arr[j]);
        }
    }

    swapValues(arr[i + 1], arr[end]);

    cout << "Pivot = " << pivot << " placed at index " << (i + 1) << " -> ";
    display(arr, start, end);
    cout << endl;

    return i + 1;
}

void quickSort(int arr[], int start, int end)
{
    if (start >= end) return;

    int half = partition(arr, start, end);

    quickSort(arr, start, half - 1);  // Left subarray
    quickSort(arr, half + 1, end);    // Right subarray
}

int main()
{
    int arr[] = {10, 7, 8, 9, 1, 5, 6, 2, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array: ";
    display(arr, 0, n - 1);
    cout << "\n\n";

    quickSort(arr, 0, n - 1);

    cout << "\nSorted Array: ";
    display(arr, 0, n - 1);
    cout << endl;

    return 0;
}