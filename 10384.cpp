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
    cin.ignore();
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        getline(cin, s);

        vector<int> arr(26);
        for (char c : s) {
            if (isalpha(c)) {
                arr[tolower(c) - 'a'] += 1;
            }
        }
        int mini = *min_element(arr.begin(), arr.end());
        cout << "Case " << current_tc << ": ";
        string result = "Not a pangram";
        if (mini == 1) {
            result = "Pangram!";
        } else if (mini == 2) {
            result = "Double pangram!!";
        } else if (mini >= 3) {
            result = "Triple pangram!!!";
        }
        cout << result << "\n";
    }

    return 0;
}