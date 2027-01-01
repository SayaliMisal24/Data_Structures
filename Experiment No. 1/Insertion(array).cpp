#include <iostream>
using namespace std;

int main() {
    int arr[5]={45,10,,25,34,22};
    int  element=13, position=2;
  
    for (int i = n; i >= position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position - 1] = element;
    n++;

    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
