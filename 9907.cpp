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
    vector<int> arr{2, 7, 6, 5, 4, 3, 2};
    int sum = 0;
    for (int i = 0; i < s.size(); ++i) {
        int val = s[i] - '0';
        sum += val * arr[i];
    }

    int mod = sum % 11;
    vector<char> mapping{'J', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'Z'};
    char result = mapping[mod];
    cout << result << "\n";

    return 0;
}