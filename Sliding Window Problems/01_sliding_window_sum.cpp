#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    // values are < c <= 1e9 so int is enough; 1e7 ints = 40 MB
    vector<int> arr(n);
    arr[0] = x;
    for(int i = 1; i < n; i++) {
        arr[i] = (a * arr[i - 1] + b) % c;
    }

    long long sum = 0;
    for(int i = 0; i < k; i++) {
        sum += arr[i];
    }

    long long answer = sum;
    for(int i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        answer ^= sum;
    }

    cout << answer << "\n";

    return 0;
}
