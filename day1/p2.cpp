#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    unordered_map<int, int> freq;

    while (cin >> n)
        freq[n]++;
    vector<pair<int, int>> v(freq.begin(), freq.end());
    partial_sort(
        v.begin(), v.begin() + min<int>(3, v.size()), v.end(),
        [](const auto &a, const auto &b) { return a.second < b.second; });

    ll res = v[0].first * v[1].first * v[2].first;
    cout << res << endl;
}
