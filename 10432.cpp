#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool able(const vector<int>& arr) {
    int high = max(arr.front(), arr.back());
    for (int i = 1; i < arr.size() - 1; ++i) {
        if (arr[i] <= high) {
            return false;
        }
    }
    return true;
}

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
    while (tc-- > 0) {
        int cutc;
        cin >> cutc;
        cout << cutc << " ";

        const int n = 12;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        vector<vector<int>> sub;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 2; j < n; ++j) {
                const vector<int> temp = vector<int>(arr.begin() + i, arr.begin() + j + 1);
                sub.push_back(temp);
            }
        }

        int result = 0;
        for (const vector<int>& candi : sub) {
            result += able(candi);
        }
        cout << result << "\n";
    }

    return 0;
}