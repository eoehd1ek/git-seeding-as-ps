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
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());
    int result_len = 0;
    char result;
    for (int i = 0; i < n; ++i) {
        string candi = arr[i];
        reverse(candi.begin(), candi.end());
        if (binary_search(arr.begin() + i, arr.end(), candi)) {
            result_len = candi.size();
            result = candi[candi.size() / 2];
            break;
        }
    }
    cout << result_len << " " << result << "\n";

    return 0;
}