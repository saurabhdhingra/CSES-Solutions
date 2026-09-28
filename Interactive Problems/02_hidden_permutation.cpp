#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool less_than(int i, int j){
    cout << "? " << i << " " << j << endl;
    string response;
    cin >> response;
    return response == "YES";
}

void merge_sort(vector<int>& pos, int lo, int hi, vector<int>& tmp){
    if(hi - lo <= 1){
        return;
    }

    int mid = (lo + hi) / 2;
    merge_sort(pos, lo, mid, tmp);
    merge_sort(pos, mid, hi, tmp);

    int a = lo, b = mid, out = lo;
    while(a < mid && b < hi){
        if(less_than(pos[b], pos[a])) {
            tmp[out++] = pos[b++];
        }else {
            tmp[out++] = pos[a++];
        }
    }

    while(a < mid)  tmp[out++] = pos[a++];
    while(b < hi)   tmp[out++] = pos[b++];

    for(int t = lo; t < hi; t++){
        pos[t] = tmp[t];
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> pos(n), tmp(n);
    for(int i = 0; i < n; i++){
        pos[i] = i + 1;
    }

    merge_sort(pos, 0, n, tmp);

    vector<int> p(n + 1);
    for(int r = 0; r < n; r++){
        p[pos[r]] = r + 1;
    }

    cout << "!";
    for(int i = 1; i <= n; i++){
        cout << " " << p[i];
    }
    cout << endl;
}