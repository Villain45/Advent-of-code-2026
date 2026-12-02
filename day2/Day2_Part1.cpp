#include<bits/stdc++.h>
using namespace std;
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line;
    getline(file, line);
    vector<char> recursiveWaypoint = {'r', 'o', 'y', 'g', 'b', 'v'};
    int waypointSize = recursiveWaypoint.size();
    int prevPos = 0;
    long long res = 0LL;
    for(char c: line) {
        auto it = find(recursiveWaypoint.begin(), recursiveWaypoint.end(), c);
        int nextPos = it - recursiveWaypoint.begin();
        if(prevPos >= nextPos) {
            res += waypointSize + (nextPos - prevPos);
        } else {
            res += (nextPos - prevPos);
        }
        prevPos = nextPos;
    }
    cout<<res;
}