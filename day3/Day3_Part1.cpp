#include <bits/stdc++.h>
using namespace std;

int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    vector<string> grid;
    string line;
    while (getline(file, line)) {
       grid.push_back(line);
    }
    int n = grid.size();
    int m = grid[0].size();
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] != '#') continue;
            for (int k = 1; i + k < n && j + k < m; k++) {
                if (grid[i][j + k] == '#' && grid[i + k][j] == '#' && grid[i + k][j + k] == '#') {
                    ans++;
                }
            }
        }
    }
    cout<<ans;
}