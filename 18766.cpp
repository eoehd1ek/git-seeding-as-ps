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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<string> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }
        sort(first.begin(), first.end());
        vector<string> second(n);
        for (int i = 0; i < n; ++i) {
            cin >> second[i];
        }
        sort(second.begin(), second.end());

        string result = "NOT CHEATER";
        for (int i = 0; i < n; ++i) {
            if (first[i] != second[i]) {
                result = "CHEATER";
            }
        }
        cout << result << "\n";
    }
    
    return 0;
}