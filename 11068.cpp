#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_int(int n, int base) {
    vector<int> result;
    while (n > 0) {
        result.push_back(n % base);
        n /= base;
    }
    return result;
}

bool is_pal(const vector<int>& arr) {
    for (int i = 0; i < arr.size() / 2; ++i) {
        if (arr[i] != arr[arr.size() - 1 - i]) {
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
        int n;
        cin >> n;

        bool result = false;
        for (int i = 2; i <= 64; ++i) {
            vector<int> num = get_int(n, i);
            result = max(result, is_pal(num));
            if (result) break;
        }
        cout << result << "\n";
    }

    return 0;
}