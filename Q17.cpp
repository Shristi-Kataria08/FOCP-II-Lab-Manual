#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int n, sum = 0, temp, rem;

    cout << "Enter a number: ";
    cin >> n;

    temp = n;

    // Armstrong check
    while(temp != 0) {
        rem = temp % 10;
        sum = sum + pow(rem,3);
        temp = temp / 10;
    }

    if(sum == n)
        cout << "Armstrong Number\n";
    else
        cout << "Not an Armstrong Number\n";

    // Perfect number check
    sum = 0;

    for(int i = 1; i < n; i++) {
        if(n % i == 0)
            sum += i;
    }

    if(sum == n)
        cout << "Perfect Number";
    else
        cout << "Not a Perfect Number";

    return 0;
}