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

    int n;
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);
        stringstream ss(s);
        string token;
        vector<int> arr(129);
        while (ss >> token) {
            arr[token[0]] += 1;
        }

        char result;
        int result_count = -1;
        for (int candidate = 'a'; candidate <= 'z'; ++candidate) {
            if (result_count < arr[candidate]) {
                result = (char)candidate;
                result_count = arr[candidate];
            }
        }
        cout << result << "\n";
    }

    return 0;
}
