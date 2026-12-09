#include <iostream>
using namespace std;
int main() {
    int grades[5];
    int sum = 0 ;

    for (int i = 0; i < 5; i++) {
        cout << "Enter grade number : "<< i + 1 << "  ";
        cin >> grades[i];
        if (grades[i] > 6  || grades[i] < 2) {
            i -- ;
        }
        continue;

        sum += grades[i];
    }
    cout << "Sredno aritmiticno = "<< sum / 5 << endl;
    return 0 ;
}