#include <iostream>
using namespace std;

int main() {
    int n;
    int marks[5]={85,95,65,75,70};
  
    cout << "\nStudent marks are:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    return 0;
}
