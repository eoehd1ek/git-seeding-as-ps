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
    bool is_find = false;
    for (int i = 0; i < n; ++i) {
        int k;
        cin >> k;
        cin.ignore();
        string name;
        getline(cin, name);

        bool is_pan = false;
        bool is_pea_soup = false;
        for (int j = 0; j < k; ++j) {
            string food;
            getline(cin, food);
            if (food == "pea soup") {
                is_pea_soup = true;
            }
            if (food == "pancakes") {
                is_pan = true;
            }
        }
        if (is_pan && is_pea_soup) {
            cout << name << "\n";
            is_find = true;
            break;
        }
    }
    if (!is_find) {
        cout << "Anywhere is fine I guess"
             << "\n";
    }

    return 0;
}