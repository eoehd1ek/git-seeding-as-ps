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
        ll n;
        cin >> n;
        string result;
        while (true) {
            int num = (n - 1) % 26;
            char c = num + 'A';
            result += c;
            n = (n - 1) / 26;
            if (n == 0) break;
        }
        reverse(result.begin(), result.end());
        cout << result << "\n";
    }

    return 0;
}