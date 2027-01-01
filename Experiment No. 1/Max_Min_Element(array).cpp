

#include <iostream>
using namespace std;

int main() {
    int arr[5]={4,50,26,35,45};
    int maximum = arr[0];
    int minimum = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }

        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    cout << "Maximum element = " << maximum << endl;
    cout << "Minimum element = " << minimum << endl;

    return 0;
}
