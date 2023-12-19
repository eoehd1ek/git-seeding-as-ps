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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        cin >> s;
        vector<char> arr;
        for (char c : s) {
            arr.push_back(c);
        }

        bool ret = next_permutation(arr.begin(), arr.end());
        if (!ret) {
            arr.push_back('0');
            sort(arr.begin(), arr.end());
            for (int i = 0; i < arr.size(); ++i) {
                if (arr[i] != '0') {
                    swap(arr[0], arr[i]);
                    break;
                }
            }
        }
        cout << "Case #" << current_tc << ": ";
        for (char c : arr) {
            cout << c;
        }
        cout << "\n";
    }

    return 0;
}