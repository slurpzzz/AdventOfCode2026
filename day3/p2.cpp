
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
            for (int k = i; k < map.size(); k++) {
                for (int l = j + 1; l < map[k].size(); l++) {
                    if (map[k][l] == '.')
                        continue;
                    int dy = k - i;
                    int dx = l - j;
                    if (dy < 0 || dx <= 0)
                        cout << "this shouldn't happen" << endl;
                    bool corner3 = (k + dx < map.size() && l - dy >= 0 &&
                                    map[k + dx][l - dy] == '#');
                    bool corner4 = (i + dx < map.size() && j - dy >= 0 &&
                                    map[i + dx][j - dy] == '#');
                    if (corner3 && corner4)
                        squares++;
                }
            }
        }
    }
    cout << squares << endl;
}
