#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> sticker) {
    const int n = sticker.size();

    if (n == 1) {
        return sticker[0];
    }

    vector<int> dp1(n);
    dp1[0] = sticker[0];
    if (n >= 2) {
        dp1[1] = max(sticker[0], sticker[1]);
    }
    for (int i = 2; i < n - 1; ++i) {
        dp1[i] = max(
            dp1[i - 1],
            dp1[i - 2] + sticker[i]);
    }

    vector<int> dp2(n);
    dp2[0] = 0;
    if (n >= 2) {
        dp2[1] = sticker[1];
    }
    for (int i = 2; i < n; ++i) {
        dp2[i] = max(
            dp2[i - 1],
            dp2[i - 2] + sticker[i]);
    }

    return max(dp1[n - 2], dp2[n - 1]);
}
