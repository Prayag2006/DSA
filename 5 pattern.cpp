#include <iostream>
using namespace std;

int main() {
    int rows = 5;  // Number of rows for the pattern

    for (int i = 1; i <= rows; i++) {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++) {
            cout << "  ";
        }

        // Print the first half of numbers
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        // Print the second half of numbers
        for (int j = 2; j <= i; j++) {
            cout << j;
        }

        // Move to the next line
        cout << endl;
    }

    return 0;
}

