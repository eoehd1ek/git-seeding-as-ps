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
    getline(cin, s);

    stringstream ss(s);
    string token;
    vector<int> arr(2);
    while (getline(ss, token, '|')) {
        char c = token[0];
        if (c == 'A' || c == 'D' || c == 'E') {
            arr[0] += 1;
        } else if (c == 'C' || c == 'F' || c == 'G') {
            arr[1] += 1;
        }
    }

    string result;
    if (arr[0] == arr[1]) {
        char c;
        for (int i = token.size() - 1; i >= 0; --i) {
            if (isalpha(token[i])) {
                c = token[i];
                break;
            }
        }

        if (c == 'A' || c == 'D' || c == 'E') {
            result = "A-minor";
        } else if (c == 'C' || c == 'F' || c == 'G') {
            result = "C-major";
        }
    } else if (arr[0] > arr[1]) {
        result = "A-minor";
    } else if (arr[0] < arr[1]) {
        result = "C-major";
    }
    cout << result << "\n";

    return 0;
}