#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Model {
    int price;
    int use_cost;
    int remaining;
    int earn_cost;
};

Model arr[10001];
int used[10001];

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
        memset(arr, 0, sizeof(arr));
        memset(used, 0, sizeof(used));

        int m, n;
        cin >> m >> n;

        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].price >> arr[i].use_cost >> arr[i].remaining >>
                arr[i].earn_cost;
        }

        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            ++used[x];
        }

        vector<int> result;
        for (int i = 1; i <= n; ++i) {
            int use_amount = min(arr[i].remaining, used[i]);
            int use_cost = arr[i].use_cost * use_amount;
            int net_income =
                (arr[i].earn_cost * use_amount) - use_cost - arr[i].price;
            if (net_income > 0) {
                result.push_back(i);
            }
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        for (int i : result) {
            cout << i << "\n";
        }
        cout << "\n";
    }

    return 0;
}