#include <iostream>
#include <vector>
#include <cassert>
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

bool compareVectors(const vector<int>& a, const vector<int>& b) {

    if (a.size() != b.size()) return false;

    for (size_t i = 0; i < a.size(); i++){

        if (a[i] != b[i]) return false;
    }

    return true;
}

int main() {


    assert(compareVectors(primeFactors(0), vector<int>()));

    assert(compareVectors(primeFactors(1), vector<int>()));

    assert(compareVectors(primeFactors(2), vector<int>{2}));

    assert(compareVectors(primeFactors(3), vector<int>{3}));

    assert(compareVectors(primeFactors(4), vector<int>{2, 2}));

    assert(compareVectors(primeFactors(5), vector<int>{5}));

    assert(compareVectors(primeFactors(6), vector<int>{2, 3}));

    assert(compareVectors(primeFactors(9), vector<int>{3, 3}));

    assert(compareVectors(primeFactors(10), vector<int>{2, 5}));

    assert(compareVectors(primeFactors(763), vector<int>{7, 109}));
    
    assert(compareVectors(primeFactors(879), vector<int>{3, 293}));

    int n;

    cout << "Enter a number: ";

    cin >> n;

    vector<int> factors = primeFactors(n);

    cout << "Factors: ";

    for (int a : factors) cout << a << " ";

    cout << endl;



}