
#include <iostream>
using namespace std;

int main() {
    int n, number;
    int sum = 0;
    cin >> n;

    for (int i = 0; i < n - 1; i++) {
        cin >> number;
        sum += number;
    }

    int total = n * (n + 1) / 2;
    cout << total - sum;

    return 0;
}

