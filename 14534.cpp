#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<char> arr;
vector<int> order(6);
vector<bool> visited(6);

void print() {
    for (int index = 0; index < arr.size(); ++index) {
        cout << arr[order[index]];
    }
    cout << "\n";
}

void dfs(int current, int end) {
    if (current == end) {
        print();
        return;
    }

    for (int i = 0; i < end; ++i) {
        if (!visited[i]) {
            order[current] = i;
            visited[i] = true;
            dfs(current + 1, end);
            visited[i] = false;
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        cin >> s;
        arr = vector<char>(s.begin(), s.end());
        cout << "Case # " << current_tc << ":\n";
        dfs(0, arr.size());
    }

    return 0;
}