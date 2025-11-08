#include <iostream>
using namespace std;

int sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

void fibonacci(int n) {
    int a = 0, b = 1;
    cout << "Fibonacci series: ";
    cout << a << " " << b << " ";
    for (int i = 2; i < n; ++i) {
        int next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    while (true) {

        cout << "1. Calculate sum of digits" << endl;
        cout << "2. Fibonacci series" << endl;
        cout << "3. Exit" << endl;

        int choice;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int num;
                cout << "Enter a number: ";
                cin >> num;
                cout << "Sum of digits: " << sumOfDigits(num) << endl;
                break;
            }
            case 2: {
                int nTerms;
                cout << "Enter the number for Fibonacci series: ";
                cin >> nTerms;
                fibonacci(nTerms);
                break;
            }
            case 3:
                cout << "Exit" << endl;
                return 0;
            default:
                cout << "Invalid" << endl;
        }
    }
    return 0;
}
