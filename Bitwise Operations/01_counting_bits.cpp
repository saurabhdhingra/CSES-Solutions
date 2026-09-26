#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;

    long long m = n + 1;
    long long total = 0;

    for(int p = 0; (1LL << p) <= n; p++){
        long long period = 1LL << (p + 1);
        long long half = 1LL << p;
        total += (m / period) * half + max(0LL, m % period - half);
    }

    cout << total << "\n";

    return 0;
}