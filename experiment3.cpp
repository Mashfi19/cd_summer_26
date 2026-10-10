#include <iostream>
using namespace std;

void findMinMax()
{
    int a[100], n, i, min, max;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    min = a[0];
    max = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max;
}

int main()
{
    findMinMax();

    return 0;
}
