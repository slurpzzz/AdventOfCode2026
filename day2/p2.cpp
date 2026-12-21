
#include <bits/stdc++.h>
#include <ios>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string program;
    cin >> program;
    string waypoint = "roygbv";
    array<int, 128> color_pos;

    for (int i = 0; i < waypoint.size(); i++)
        color_pos[waypoint[i]] = i;

    ll dist = 0;
    int i = 0;

    for (char c : program) {
        if (color_pos[c] != i)
            dist += (color_pos[c] - i + 6) % 6;
        else
            dist += 6;
        i = color_pos[c];
    }
    cout << dist << endl;
}
