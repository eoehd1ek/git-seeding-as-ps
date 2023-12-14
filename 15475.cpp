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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    int result = -1;
    const int goal = n + 1;
    for (int i = 1; i <= goal; ++i) {
        int current = 0;
        bool is_able = true;
        while (is_able && current < goal) {
            for (int j = i; j >= 0; --j) {
                if (j == 0) {
                    is_able = false;
                    break;
                }
                int next = current + j;
                if (next >= goal || arr[next] == 0) {
                    current = next;
                    break;
                }
            }
        }
        if (is_able) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}