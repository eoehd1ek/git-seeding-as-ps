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

    int x;
    cin >> x;
    while (x-- > 0) {
        string s;
        cin >> s;
        string result = "Possible baby.";
        for (int i = 0; i < 5; ++i) {
            bool baby_need_upper = false;
            bool baby_need_lower = false;
            if ((isupper(a[i * 2]) && isupper(a[i * 2 + 1])) || (isupper(b[i * 2]) && isupper(b[i * 2 + 1]))) {
                baby_need_upper = true;
            }
            if (islower(a[i * 2]) && islower(a[i * 2 + 1]) && islower(b[i * 2]) && islower(b[i * 2 + 1])) {
                baby_need_lower = true;
            }
            if (baby_need_upper && islower(s[i])) {
                result = "Not their baby!";
                break;
            }
            if (baby_need_lower && isupper(s[i])) {
                result = "Not their baby!";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}