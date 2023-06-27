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

    int n;
    char type;
    cin >> n >> type;

    set<string> names;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        names.insert(s);
    }

    int result = names.size();
    if (type == 'F') {
        result = names.size() / 2;
    } else if (type == 'O') {
        result = names.size() / 3;
    }
    cout << result << "\n";

    return 0;
}