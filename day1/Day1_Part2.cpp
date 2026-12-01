#include<bits/stdc++.h>
using namespace std;
int main() {
    fstream file;
    file.open("../input.txt", ios::in);
    string line;
    int k=3; // for top 3
    unordered_map<long long, long long> mp;
    while(getline(file, line)) {
        long long number = stoll(line);
        mp[number]++;
    }
    long long ans = 1LL;
    vector<pair<long long, long long>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end(), [](auto &a, auto &b) {
        return a.second < b.second;
    });
    for(auto it=v.begin(); it!=v.end() && k--; it++) {
        ans *= (it->first);
    }
    cout<<ans;
}