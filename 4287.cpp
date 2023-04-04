#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_diff(const string& a, const string& b) {
    vector<int> result(a.size());
    for (int i = 0; i < a.size(); ++i) {
        result[i] = 26 + (b[i] - 'a') - (a[i] - 'a');
    }
    return result;
}

string get_result(const string& s, const vector<int>& arr) {
    string result;
    for (int i = 0; i < arr.size(); ++i) {
        result.push_back((char)((26 + (s[i] - 'a') + arr[i]) % 26) + 'a');
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 3;
    while (true) {
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        if (arr[0] == "#") break;

        vector<int> diff = get_diff(arr[0], arr[1]);
        string result = get_result(arr[2], diff);
        for (int i = 0; i < n; ++i) {
            cout << arr[i] << " ";
        }
        cout << result << "\n";
    }

    return 0;
}