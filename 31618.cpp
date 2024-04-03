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
    cin >> n;
    vector<bool> visited(200004);
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        visited[arr[i]] = true;
    }

    string result = "No";
    for (int i = 0; i < n; ++i) {
        if (visited[arr[i]] && visited[arr[i] + 3] && visited[arr[i] + 6]) {
            result = "Yes";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}