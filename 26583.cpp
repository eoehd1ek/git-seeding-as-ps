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

    string s;
    while (getline(cin, s)) {
        stringstream ss(s);
        string token;
        vector<ll> arr;
        while (getline(ss, token, ' ')) {
            arr.push_back(stoll(token));
        }

        vector<ll> result(arr.size());
        if (arr.size() >= 2) {
            result[0] = arr[0] * arr[1];
            result[result.size() - 1] = arr[arr.size() - 1] * arr[arr.size() - 2];
        } else {
            result[0] = arr[0];
            result[result.size() - 1] = arr[arr.size() - 1];
        }
        for (int i = 1; i < result.size() - 1; ++i) {
            result[i] = arr[i - 1] * arr[i] * arr[i + 1];
        }
        for (ll i : result) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}