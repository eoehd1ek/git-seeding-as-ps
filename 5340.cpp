#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_size(const string& s) {
    int start = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] != ' ') break;
        start = i;
    }

    int end = s.size();
    for (int i = s.size() - 1; i >= 0; --i) {
        if (s[i] != ' ') break;
        end = i;
    }
    return end - start;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 6;
    vector<int> arr(n);
    string s;
    for (int i = 0; i < n; ++i) {
        getline(cin, s);
        arr[i] = get_size(s);
    }

    cout << "Latitude " << arr[0] << ":" << arr[1] << ":" << arr[2] << "\n";
    cout << "Longitude " << arr[3] << ":" << arr[4] << ":" << arr[5] << "\n";

    return 0;
}