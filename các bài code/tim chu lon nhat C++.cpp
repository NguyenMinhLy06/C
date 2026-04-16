#include <iostream>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>
#include <algorithm>

using namespace std;
int findMaxDigit(long long n) {
    if (n == 0) return 0;
    
    int maxDigit = 0;
    while (n > 0) {
        if (n % 10 > maxDigit) {
            maxDigit = n % 10;;
        }
        n /= 10;
    }
    return maxDigit;
}

int main() {
    long long n;
    if (cin >> n) {
        cout << findMaxDigit(n) << endl;
    }
    
    return 0;
}
