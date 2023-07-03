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
    while (tc-- > 0) {
        int n;
        cin >> n;

        string s;
        cin.ignore();
        getline(cin, s);

        if (n == 1) {
            // ip to u64i
            ull result = 0;
            string token;
            stringstream ss(s);
            while (getline(ss, token, '.')) {
                ull num = stoull(token);
                result = (result << 8) | num;
            }
            cout << result << "\n";
        } else {
            // u64i to ip
            ull num = stoull(s);
            vector<int> result;
            for (int i = 0; i < 8; ++i) {
                int x = 0b11111111;
                int sub_ip = num & x;
                result.insert(result.begin(), sub_ip);
                num = num >> 8;
            }

            cout << result[0];
            for (int i = 1; i < 8; ++i) {
                cout << "." << result[i];
            }
            cout << "\n";
        }
    }

    return 0;
}