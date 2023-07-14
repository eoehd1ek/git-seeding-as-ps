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
    vector<int> tab(400);
    vector<int> space(400);
    int long_use_customer_days = 0;
    for (int i = 0; i < n; ++i) {
        char t;
        int s, e;
        cin >> t >> s >> e;
        if (t == 'T') {
            for (int j = s; j <= e; ++j) {
                tab[j] += 1;
            }
        } else {
            for (int j = s; j <= e; ++j) {
                space[j] += 1;
            }
        }
        long_use_customer_days = max(long_use_customer_days, e - s + 1);
    }

    int over_one_days = 0;
    int high_customer = 0;
    int no_fight_days = 0;
    int no_fight_high_customer = 0;
    for (int i = 1; i <= 366; ++i) {
        if (tab[i] || space[i]) {
            over_one_days += 1;
        }
        high_customer = max(high_customer, tab[i] + space[i]);
        if (tab[i] > 0 && space[i] > 0 && tab[i] == space[i]) {
            no_fight_days += 1;
            no_fight_high_customer = max(no_fight_high_customer, tab[i] + space[i]);
        }
    }
    cout << over_one_days << "\n";
    cout << high_customer << "\n";
    cout << no_fight_days << "\n";
    cout << no_fight_high_customer << "\n";
    cout << long_use_customer_days << "\n";

    return 0;
}