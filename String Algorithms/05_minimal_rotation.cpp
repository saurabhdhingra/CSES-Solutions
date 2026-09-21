#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    int n = s.size();

    int i = 0, j = 1, k = 0;
    while(i < n && j < n && k < n) {
        char a = s[(i + k) % n];
        char b = s[(j + k) % n];
        if(a == b) {
            k++;
        } else if(a > b) {
            // every start in i..i+k is beaten by the shifted start in j's window
            i = i + k + 1;
            k = 0;
        } else {
            j = j + k + 1;
            k = 0;
        }
        if(i == j) {
            j++;
        }
    }

    int p = min(i, j);
    string result(n, ' ');
    for(int t = 0; t < n; t++) {
        result[t] = s[(p + t) % n];
    }
    cout << result << "\n";

    return 0;
}
