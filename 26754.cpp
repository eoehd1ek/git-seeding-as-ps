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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int m;
    cin >> m;
    vector<int> cd(m);
    for (int i = 0; i < m; ++i) {
        cin >> cd[i];
    }
    sort(cd.begin(), cd.end());

    int result = 0;
    int cd_index = 0;
    for (int i = 0; i < n; ++i) {
        while (cd_index < m) {
            if (arr[i] <= cd[cd_index]) {
                result += 1;
                cd_index += 1;
                break;
            }
            cd_index += 1;
        }
    }
    cout << result << "\n";

    return 0;
}