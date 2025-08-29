#include <iostream>
using namespace std;

int main()
{
    int Arr[8] = {64, 34, 25, 12, 22, 11, 90, 5};
    int n = 8;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
        cout << Arr[i] << "\t";
    cout << endl;

    // Bubble Sort
    for (int p = 0; p < n - 1; p++)
    {
        for (int s = 0; s < n - p - 1; s++)
        {
            if (Arr[s] > Arr[s + 1])
            {
                int temp = Arr[s];
                Arr[s] = Arr[s + 1];
                Arr[s + 1] = temp;
            }
        }
    }

    cout << "Sorted Array: ";
    for (int j = 0; j < n; j++)
        cout << Arr[j] << "\t";

    return 0;
}
