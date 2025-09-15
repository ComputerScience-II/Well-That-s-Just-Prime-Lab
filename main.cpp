#include <iostream>
#include <vector>
using namespace std;

vector<int> primeFactors(int n) {

    vector<int> x;

    if (n <= 1) return x;

    for (int i = 2; i * i <= n; i++) {

        while (n % i == 0) {

            x.push_back(i);

            n /= i;
        }

    }

    if (n > 1) x.push_back(n);

    return x;
}

int main() {

    int n;

    cout << "Enter a number: ";

    cin >> n;

    vector<int> result = primeFactors(n);

    cout << "Factors: ";

    for (int x : result) cout << x << " ";

    cout << endl;



}