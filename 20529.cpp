#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_distance(const string &a, const string &b) {
    int result = 0;
    for (int i = 0; i < a.size(); ++i) {
        if (a[i] != b[i]) {
            result += 1;
        }
    }
    return result;
}

int get_distance(const string &a, const string &b, const string &c) {
    return get_distance(a, b) + get_distance(b, c) + get_distance(a, c);
}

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
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        if (n < 48) {
            result = INF;
            for (int i = 0; i < n - 2; ++i) {
                for (int j = i + 1; j < n - 1; ++j) {
                    for (int k = j + 1; k < n; ++k) {
                        result = min(result, get_distance(arr[i], arr[j], arr[k]));
                    }
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}