#include <iostream>
using namespace std;

void read(int* arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = 2 * (i + 1);
    }
}

void display(int* arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void Replace(int* arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 4 == 0)
        {
            arr[i] = i;
        }
    }
}

int main()
{
    int arr[10];

    read(arr, 10);
    display(arr, 10);

    Replace(arr, 10);

    cout << endl;
    display(arr, 10);

    return 0;
}