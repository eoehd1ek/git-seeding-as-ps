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

    vector<int> arr(9);
    for (int i = 0; i < 9; ++i) {
        cin >> arr[i];
    }

    vector<int> temp(9);
    for (int i = 0; i < 9; ++i) {
        temp[i] = i + 1;
    }

    int result = INF;
    while (true) {
        vector<int> line_sum;
        line_sum.push_back(temp[0] + temp[1] + temp[2]);
        line_sum.push_back(temp[3] + temp[4] + temp[5]);
        line_sum.push_back(temp[6] + temp[7] + temp[8]);

        line_sum.push_back(temp[0] + temp[3] + temp[6]);
        line_sum.push_back(temp[1] + temp[4] + temp[7]);
        line_sum.push_back(temp[2] + temp[5] + temp[8]);

        line_sum.push_back(temp[0] + temp[4] + temp[8]);
        line_sum.push_back(temp[2] + temp[4] + temp[6]);

        bool is_able = true;
        for (int i = 1; i < line_sum.size(); ++i) {
            if (line_sum[0] == line_sum[i]) continue;
            is_able = false;
            break;
        }
        if (is_able) {
            int current_cost = 0;
            for (int i = 0; i < 9; ++i) {
                current_cost += abs(arr[i] - temp[i]);
            }
            result = min(result, current_cost);
        }
        if (!next_permutation(temp.begin(), temp.end())) break;
    }
    cout << result << "\n";

    return 0;
}
