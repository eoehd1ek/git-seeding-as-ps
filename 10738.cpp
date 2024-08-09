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
    vector<int> cost(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> cost[i];
    }

    int set_cost;
    cin >> set_cost;
    vector<bool> set_index(n + 1);
    for (int i = 0; i < 4; ++i) {
        int x;
        cin >> x;
        set_index[x] = true;
    }

    int order_cnt;
    cin >> order_cnt;
    vector<int> order(order_cnt);
    for (int i = 0; i < order_cnt; ++i) {
        cin >> order[i];
    }

    int cost_sum = 0;
    vector<int> set_menu_cnt(n + 1);
    for (int i : order) {
        // 세트 메뉴에 포함 되지 않은 경우 일단 가격 추가
        if (!set_index[i]) {
            cost_sum += cost[i];
            continue;
        }
        set_menu_cnt[i] += 1;
    }

    int max_set_menu_cnt = *max_element(set_menu_cnt.begin(), set_menu_cnt.end());
    for (int i = 1; i <= max_set_menu_cnt; ++i) {
        int each_cost = 0;
        for (int j = 1; j <= n; ++j) {
            if (set_menu_cnt[j] >= i) {
                each_cost += cost[j];
            }
        }
        if (each_cost > set_cost) {
            cost_sum += set_cost;
        } else {
            cost_sum += each_cost;
        }
    }
    cout << cost_sum << "\n";

    return 0;
}