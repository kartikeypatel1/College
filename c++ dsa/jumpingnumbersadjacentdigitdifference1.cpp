#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is a jumping number
bool isJumping(int num) {
    if (num < 10) return true; // Single-digit numbers are jumping numbers

    int prevDigit = num % 10;
    num /= 10;

    while (num > 0) {
        int currDigit = num % 10;
        if (abs(currDigit - prevDigit) != 1)
            return false;
        prevDigit = currDigit;
        num /= 10;
    }

    return true;
}

int main() {
    int x;
    cin >> x;

    cout << "Jumping numbers <= " << x << " are: ";
    for (int i = 0; i <= x; i++) {
        if (isJumping(i))
            cout << i << " ";
    }

    return 0;
}
