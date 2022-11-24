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

    vector<int> arr{1};
    int n = 100;
    for (int i = 2; i <= n; i++) {
        int sum = arr.back() + i;
        if (sum > 1000) break;
        arr.push_back(sum);
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int target;
        cin >> target;

        bool is_find = false;
        for (int i = 0; i < arr.size(); i++) {
            for (int j = 0; j < arr.size(); j++) {
                for (int k = 0; k < arr.size(); k++) {
                    int sum = arr[i] + arr[j] + arr[k];
                    if (sum > 1000) break;
                    if (sum == target) {
                        is_find = true;
                        break;
                    }
                }
                if (is_find) break;
            }
            if (is_find) break;
        }
        cout << is_find << "\n";
    }

    return 0;
}