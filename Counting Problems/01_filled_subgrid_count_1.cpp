#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    vector<string> grid(n);
    for(int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    // d[i][j]: side of largest same-letter square with bottom-right (i,j);
    // squares ending at (i,j) number exactly d[i][j], so summing d counts all
    vector<long long> count(k, 0);
    vector<vector<int>> d(n, vector<int>(n, 0));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            char c = grid[i][j];
            if(i > 0 && j > 0 &&
               grid[i - 1][j] == c && grid[i][j - 1] == c && grid[i - 1][j - 1] == c) {
                d[i][j] = min({d[i - 1][j], d[i][j - 1], d[i - 1][j - 1]}) + 1;
            } else {
                d[i][j] = 1;
            }
            count[c - 'A'] += d[i][j];
        }
    }

    for(int i = 0; i < k; i++) {
        cout << count[i] << "\n";
    }

    return 0;
}
