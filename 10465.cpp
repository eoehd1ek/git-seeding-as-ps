#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_high(const string& s, int end, int k) {
    vector<int> arr(129);
    for (int i = 0; i < k; ++i) {
        arr[s[end - 1 - i]] += 1;
    }

    int high = 0;
    int result = 0;
    for (int i = 'a'; i <= 'z'; ++i) {
        if (arr[i] > high) {
            high = arr[i];
            result = i;
        }
    }
    return result - 'a' + 1;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int k;
    cin >> k;
    string s;
    cin >> s;
    string result;
    for (int i = 0; i < min(k, (int)s.size()); ++i) {
        result += s[i];
    }
    for (int i = k; i < s.size(); ++i) {
        int add_value = get_high(s, i, k);
        char add = ((s[i] - 'a') + add_value) % 26 + 'a';
        result += add;
    }
    cout << result << "\n";

    return 0;
}