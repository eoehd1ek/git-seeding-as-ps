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
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);

        stringstream ss(s);
        ll x;
        vector<ll> arr;
        while (ss >> x) {
            arr.push_back(x);
        }

        string result = "NAUTILUS";
        ll next = 0;
        for (int i = 0; i < arr.size(); ++i) {
            if (i < 4) {
                if (arr[i] != i) {
                    result = "SNAIL";
                    break;
                }

                next += i;
            } else {
                if (arr[i] != next) {
                    result = "SNAIL";
                    break;
                }

                next -= arr[i - 4];
                next += arr[i];
            }
        }
        cout << result << "\n";
    }

    return 0;
}
