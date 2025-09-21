#include <iostream>
#include <climits>
using namespace std;

int reverse(int x) {
    long reversed = 0;

    while (x != 0) {
        int digit = x % 10;
        reversed = reversed * 10 + digit;
        x /= 10;
    }

    // Check for 32-bit overflow
    if (reversed < INT_MIN || reversed > INT_MAX)
        return 0;

    return (int)reversed;
}

int main() {
    cout << reverse(123) << endl;     // 321
    cout << reverse(-123) << endl;    // -321
    cout << reverse(120) << endl;     // 21
    return 0;
} 