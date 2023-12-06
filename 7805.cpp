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

    string b;
    while (cin >> b) {
        string a = b;
        sort(b.begin(), b.end());
        int result = 0;
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] == b[i]) continue;

            int target = b.find(a[i]);
            swap(a[i], a[target]);
            result += 1;
            i -= 1;
        }
        cout << result << "\n";
    }

    return 0;
}