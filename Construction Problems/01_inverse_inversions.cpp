#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    cin >> n >> k;

    int lo = 1, hi = n;
    for(int pos = 0; pos < n; pos++){
        long long m = hi - lo + 1;
        if(k >= m - 1){
            cout << hi--;
            k -= m - 1;
        } else {
            cout << lo++;
        }
        cout << (pos == n - 1 ? '\n' : ' ');
    }

    return 0;
}