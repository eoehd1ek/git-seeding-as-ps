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

    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = INF;
    vector<int> result_index;
    int l = 0;
    int r = 300 * 101;
    while (l <= r) {
        int mid = l + (r - l) / 2;

        int sum = 0;
        int cnt = 0;
        vector<int> temp;
        for (int i = 0; i < n; ++i) {
            if (arr[i] > mid) {
                cnt = INF;
                break;
            }
            sum += arr[i];
            if (sum > mid) {
                temp.push_back(cnt);
                cnt = 0;
                sum = arr[i];
            }
            cnt += 1;
        }
        if (cnt > 0) {
            temp.push_back(cnt);
        }

        if (cnt == INF || temp.size() > m) {
            l = mid + 1;
        } else {
            if (mid < result) {
                result = mid;

                int i = 0;
                while (temp.size() < m) {
                    if (temp[i] > 1) {
                        temp[i] -= 1;
                        temp.insert(temp.begin() + (i + 1), 1);
                    } else {
                        i += 1;
                    }
                }
                result_index = temp;
            }
            r = mid - 1;
        }
    }
    cout << result << "\n";
    for (int i : result_index) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}