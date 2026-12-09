#include <iostream>
using namespace std;

int main()
{
    int prices[] = {4, 10, 15, 22, 38, 45, 51, 60};
    int n = sizeof(prices) / sizeof(prices[0]);
    //Този ред изчислява автоматично колко елемента има в масива prices
    int target = 45;

    int low = 0;      // най-малък индекс
    int high = n - 1; // най-голям индекс
    int foundIndex = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (prices[mid] == target)
        {
            foundIndex = mid;
            break; // спираме цикъла, щом намерим елемента
        }
        else if (prices[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    cout << "The index of the searched element is " << foundIndex << endl;

    return 0;
}