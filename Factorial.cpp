#include <iostream>
using namespace std;

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int N;
    cout << "Enter a number: ";
    cin >> N;

    cout << "Factorial of " << N << " is: " << factorial(N) << endl;
    return 0;
}
