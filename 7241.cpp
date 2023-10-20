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

    string a, b, c;
    cin >> a >> b >> c;
    vector<string> arr;
    arr.push_back(a + b + c);
    arr.push_back(a + c + b);
    arr.push_back(b + a + c);
    arr.push_back(b + c + a);
    arr.push_back(c + a + b);
    arr.push_back(c + b + a);
    sort(arr.begin(), arr.end());

    string s;
    cin >> s;
    int result = 0;
    for (int i = 0; i < arr.size(); ++i) {
        if (s == arr[i]) {
            result = i + 1;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}