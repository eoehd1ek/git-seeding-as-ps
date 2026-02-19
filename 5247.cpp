#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string begin;
    while (getline(cin, begin)) {
        vector<set<int>> adj(129);

        string line;
        while (getline(cin, line)) {
            if (line == "GRAPH END") break;

            stringstream ss(line);
            vector<int> arr;
            char x;
            while (ss >> x) {
                arr.push_back(x);
            }

            for (int i = 1; i < arr.size(); ++i) {
                adj[arr[0]].insert(arr[i]);
                adj[arr[i]].insert(arr[0]);
            }
        }

        int node = 0;
        int edge = 0;

        for (int i = 0; i < 129; ++i) {
            if (adj[i].size() == 0) continue;

            node += 1;
            edge += adj[i].size();
        }
        edge /= 2;
        cout << "NODES " << node << " EDGES " << edge << "\n";
    }

    return 0;
}
