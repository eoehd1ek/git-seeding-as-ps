#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_vector(int n) {
    vector<int> arr(6);
    arr[0] = 1;
    arr[1] = 1;
    arr[2] = 1;
    arr[3] = 1;
    arr[4] = n + 1;
    arr[5] = n + 1;
    return arr;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, t, k;
    cin >> a >> t >> k;
    vector<int> left{-1, -1};
    left[k] = t;

    int current_loop = 1;
    int result = -1;
    int index = 0;
    while (true) {
        vector<int> arr = get_vector(current_loop);
        bool is_break = false;
        for (int i = 0; i < 6; ++i) {
            for (int j = 0; j < arr[i]; ++j) {
                left[i % 2] -= 1;
                if (left[i % 2] == 0) {
                    is_break = true;
                    result = index;
                    break;
                }
                index = (index + 1) % a;
            }
            if (is_break) break;
        }
        if (is_break) break;
        current_loop += 1;
    }
    cout << result << "\n";

    return 0;
}