#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXV = 1000000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> cnt(MAXV + 1, 0);
    int biggest = 1;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
        biggest = max(biggest, x);
    }

    for(int d = biggest; d >= 1; d--) {
        int have = 0;
        for(int k = d; k <= biggest && have < 2; k += d) {
            have += cnt[k];
        }
        if(have >= 2) {
            cout << d << "\n";
            return 0;
        }
    }

    return 0;
}
