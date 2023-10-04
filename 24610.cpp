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

    int n, m;
    cin >> n >> m;
    vector<int> arr(m);
    int sum = 0;
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
        sum += arr[i];
    }

    vector<int> result(m);
    int cnt = 0;
    int index = 0;
    while (cnt < n && cnt < sum) {
        int i = index % m;
        if (result[i] < arr[i]) {
            result[i] += 1;
            cnt += 1;
        }
        index += 1;
    }
    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}