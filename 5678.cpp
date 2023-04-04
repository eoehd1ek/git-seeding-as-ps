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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        int mark = 0;
        int mark_triple = INF;
        int pprev = -1;
        int prev = -1;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            mark += x;
            if (pprev == prev && prev == x) {
                mark_triple = min(mark_triple, i);
            }
            pprev = prev;
            prev = x;
        }

        int leti = 0;
        int leti_triple = INF;
        pprev = -1;
        prev = -1;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            leti += x;
            if (pprev == prev && prev == x) {
                leti_triple = min(leti_triple, i);
            }
            pprev = prev;
            prev = x;
        }

        if (mark_triple < leti_triple) {
            mark += 30;
        } else if (mark_triple > leti_triple) {
            leti += 30;
        }
        string result = "T";
        if (mark > leti) {
            result = "M";
        } else if (mark < leti) {
            result = "L";
        }
        cout << result << "\n";
    }

    return 0;
}