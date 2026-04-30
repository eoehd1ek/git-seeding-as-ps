#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<int>> signals) {
    int loop = pow(20, 5);
    int result = -1;
    for (int i = 0; i < loop; ++i) {
        int yellow_cnt = 0;

        for (const auto& signal : signals) {
            int mod = signal[0] + signal[1] + signal[2];           
            int q = i % mod;
            if (signal[0] <= q && q < signal[0] + signal[1]) {
                yellow_cnt += 1;
            }
        }

        if (yellow_cnt == signals.size()) {
            result = i + 1;
            break;
        }
    }

    return result;
}
