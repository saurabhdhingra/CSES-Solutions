#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> code(n - 2);
    vector<int> deg(n + 1, 1);
    for(int i = 0; i < n - 2; i++){
        cin >> code[i];
        deg[code[i]]++;
    }

    priority_queue<int, vector<int>, greater<int>> leaves;
    for(int v = 1; v <= n; v++){
        if(deg[v] == 1){
            leaves.push(v);
        }
    }

    for(int i = 0; i < n - 2; i++){
        int leaf = leaves.top();
        leaves.pop();
        int c = code[i];
        cout << leaf << " " << c << "\n";
        deg[c]--;
        if(deg[c] == 1){
            leaves.push(c);
        }
    }

    int a = leaves.top();
    leaves.pop();
    int b = leaves.top();
    cout << a << " " << b << "\n";

    return 0;
}