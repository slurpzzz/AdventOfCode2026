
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
    map<char, int> instruction_counts;

    for (int i = 0; i < waypoint.size(); i++)
        color_pos[waypoint[i]] = i;

    ll total_dist = 0;

    for (char c : program) {
        instruction_counts[c]++;
    }
    int i = 0;
    for (int j = program.size(); j > 0; j--) {
        int best_dist = 0;
        char best_color = 'r';
        for (const auto &[color, count] : instruction_counts) {
            if (count <= 0)
                continue;
            int dist;
            if (color_pos[color] != i)
                dist = (color_pos[color] - i + 6) % 6;
            else
                dist = 6;
            if (dist > best_dist) {
                best_dist = dist;
                best_color = color;
            }
        }
        instruction_counts[best_color]--;
        i = color_pos[best_color];
        total_dist += best_dist;
    }
    cout << total_dist << endl;
}
