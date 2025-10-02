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
    int q;
    cin >> q;
    vector<int> arr(q);
    for (int i = 0; i < q; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    int index = 0;
    const int limit = n * m;
    vector<int> slot(m);
    for (int i : arr) {
        if (index >= limit) break;
        if (slot[index % m] < i) {
            slot[index % m] = i;
            result += 1;
            index += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
