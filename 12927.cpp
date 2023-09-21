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
    cin >> s;

    vector<int> arr(s.size() + 1);
    for (int i = 0; i < s.size(); ++i) {
        arr[i + 1] = s[i] == 'Y';
    }

    int result = 0;
    for (int i = 1; i < arr.size(); ++i) {
        if (arr[i] % 2 == 1) {
            result += 1;
            for (int j = i; j < arr.size(); j += i) {
                arr[j] += 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
