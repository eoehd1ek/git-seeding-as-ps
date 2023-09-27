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
        string name;
        cin >> name;

        int sy, sm, sd;
        int by, bm, bd;
        int courses;
        char deli;
        cin >> sy >> deli >> sm >> deli >> sd;
        cin >> by >> deli >> bm >> deli >> bd;
        cin >> courses;

        string result;
        if (sy >= 2010 || by >= 1991) {
            result = "eligible";
        } else if (courses >= 41) {
            result = "ineligible";
        } else {
            result = "coach petitions";
        }
        cout << name << " " << result << "\n";
    }

    return 0;
}