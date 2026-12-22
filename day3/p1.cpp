
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<string> map;
    string row;
    while (cin >> row) {
        map.push_back(row);
    }
    long long squares = 0;
    for (int i = 0; i < map.size(); i++) {
        for (int j = 0; j < map[i].size(); j++) {
            if (map[i][j] == '.')
                continue;
            for (int k = j + 1; k < map[i].size(); k++) {
                if (i + k - j >= map.size())
                    break;
                if (map[i][k] == '.')
                    continue;
                int side_len = k - j;
                if (map[i + side_len][j] == '#' && map[i + side_len][k] == '#')
                    squares++;
            }
        }
    }
    cout << squares << endl;
}
