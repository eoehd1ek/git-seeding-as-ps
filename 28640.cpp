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

    string a, b;
    cin >> a >> b;
    vector<int> arr;
    int cnt = 0;
    for (char c : a) {
        if (c == '|') {
            arr.push_back(cnt);
            cnt = 0;
        } else {
            cnt += 1;
        }
    }
    arr.push_back(cnt);
    cnt = 0;
    for (char c : b) {
        if (c == '|') {
            arr.push_back(cnt);
            cnt = 0;
        } else {
            cnt += 1;
        }
    }
    arr.push_back(cnt);

    string result = "No";
    if (arr[0] == arr[2] || arr[0] == arr[3] || arr[1] == arr[2] || arr[1] == arr[3]) {
        result = "Yes";
    }
    cout << result << "\n";

    return 0;
}
