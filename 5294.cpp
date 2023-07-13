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

    string name;
    int n;
    vector<pair<int, string>> arr;
    while (cin >> name >> n) {
        arr.push_back({n, name});
    }
    sort(arr.begin(), arr.end());

    for (int i = 0; i < arr.size() - 1; ++i) {
        if (arr[i + 1].first - arr[i].first <= 2) {
            cout << arr[i].second << " " << arr[i + 1].second << "\n";
            i += 1;
        }
    }

    return 0;
}