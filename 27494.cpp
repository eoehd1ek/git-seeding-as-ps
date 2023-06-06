#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> arr{3, 2, 0, 2};
bool is_jackpot(int i) {
    int index = 0;
    while (i > 0) {
        if (i % 10 == arr[index]) {
            index += 1;
        }
        if (index == 4) return true;
        i /= 10;
    }
    return false;
}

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
    int result = 0;
    for (int i = 2023; i <= n; ++i) {
        if (is_jackpot(i)) result += 1;
    }
    cout << result << "\n";

    return 0;
}