#include <iostream>
using namespace std;

int main() {
    int arr[5]={45,12,52,15,26};
    int searchValue=15;
    int position = -1;
  
    for (int i = 0; i < n; i++) {
        if (arr[i] == searchValue) {
            position = i;
            break;
        }
    }

    if (position != -1) {
        cout << "Element found at position " << position + 1 << endl;
    } else {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}
