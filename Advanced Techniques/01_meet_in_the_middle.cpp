#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<long long> subsetSums(const vector<long long>& a){
    int k = a.size();
    vector<long long> sums;
    sums.reserve(1 << k);
    for(int mask = 0; mask < (1 << k); mask++){
        long long s = 0;
        for(int i = 0; i < k; i++){
            if(mask & (1 << i)){
                s += a[i];
            }
        }
        sums.push_back(s);
    }
    return sums;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    vector<long long> left(a.begin(), a.begin() + n / 2);
    vector<long long> right(a.begin() + n / 2, a.end());

    vector<long long> leftSums = subsetSums(left);
    vector<long long> rightSums = subsetSums(right);

    sort(rightSums.begin(), rightSums.end());

    long long count = 0;
    for(long long s : leftSums){
        long long need = x - s;
        count += upper_bound(rightSums.begin(), rightSums.end(), need) - lower_bound(rightSums.begin(), rightSums.end(), need);
    }

    cout << count << "\n";

    return 0;
}