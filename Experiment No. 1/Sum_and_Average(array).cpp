

#include <iostream>
using namespace std;

int main() {
    int arr[5]={15,12,45,13,16};
    int sum = 0;
    double average;

    for (int i = 0; i < 5; i++) {
        sum = sum + arr[i];
    }

    average = sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
