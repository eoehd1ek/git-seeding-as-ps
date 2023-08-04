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
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        vector<int> arr(129);
        for (char c : s) {
            if (!isalpha(c)) continue;
            arr[tolower(c)] += 1;
        }

        string result = "Yes";
        for (int i = 'a'; i <= 'a' + 13; ++i) {
            if (arr[i] != arr['z' - (i - 'a')]) {
                result = "No";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}