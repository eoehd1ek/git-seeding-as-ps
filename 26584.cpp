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
    while (tc-- > 0) {
        string s;
        getline(cin, s);
        int comma_index = 0;
        for (int i = s.size() - 1; i >= 0; --i) {
            if (s[i] == ',') {
                comma_index = i;
                break;
            }
        }

        string title = s.substr(0, comma_index);
        ll time = stoll(s.substr(comma_index + 1));
        ll year = time / (365 * 24 * 60);
        ll day = (time % (365 * 24 * 60)) / (24 * 60);
        ll hour = (time % (24 * 60)) / 60;
        ll minute = time % 60;
        cout << title << " - ";
        if (year > 0) cout << year << " year(s) ";
        if (day > 0) cout << day << " day(s) ";
        if (hour > 0) cout << hour << " hour(s) ";
        if (minute > 0) cout << minute << " minute(s) ";
        cout << "\n";
    }

    return 0;
}