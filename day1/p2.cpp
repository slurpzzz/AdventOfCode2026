
#include <bits/stdc++.h>
#include <ios>
#include <queue>
#include <unordered_map>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    priority_queue<pair<int, int>> maxHeap;
    unordered_map<int, int> freq_map;
    while (cin >> n) {
        freq_map[n]++;
    }
    for (const auto &[id, freq] : freq_map) {
        if (maxHeap.size() < 3)
            maxHeap.emplace(freq, id);
        else if (freq < maxHeap.top().first) {
            maxHeap.pop();
            maxHeap.emplace(freq, id);
        }
    }
    ll res = maxHeap.top().second;
    maxHeap.pop();
    res *= maxHeap.top().second;
    maxHeap.pop();
    res *= maxHeap.top().second;
    cout << res << endl;
}
