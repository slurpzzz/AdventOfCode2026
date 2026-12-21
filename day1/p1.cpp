
#include <bits/stdc++.h>
#include <ios>
#include <unordered_map>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    unordered_map<int, int> frequency_map;
    array<pair<int, int>, 3> top3 = {{{0, 0}}};
    while (cin >> n) {
        frequency_map[n]++;
        for (int i = 0; i < top3.size(); i++) {
            if (frequency_map[n] > top3[i].second) {
                top3[i] = {n, frequency_map[n]};
                break;
            }
        }
    }
    ll res = top3[0].first * top3[1].first * top3[2].first;
    cout << res << endl;
}
