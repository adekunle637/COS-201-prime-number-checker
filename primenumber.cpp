#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    if (!(cin >> num)) {
        cout << "Invalid input." << endl;
        return 1;
    }

    bool isPrime = num > 1;

    for (int i = 2; isPrime && i <= num / i; ++i) {
        if (num % i == 0) {
            isPrime = false;
        }
    }

    if (isPrime) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
