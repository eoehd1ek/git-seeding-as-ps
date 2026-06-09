#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> sequence, int k) {
    const int n = sequence.size();

    vector<int> result = {0, n + 1};
    int l = 0;
    int r = 0;
    ll sum = 0;
    while (r < n) {
        if (sum == k) {
            int current_cnt = result[1] - result[0];
            int new_cnt = r - l;
            if (new_cnt < current_cnt) {
                result[0] = l;
                result[1] = r;
            }
            sum += sequence[r];
            r += 1;
        }
        if (sum < k) {
            sum += sequence[r];
            r += 1;
        }
        if (sum > k) {
            sum -= sequence[l];
            l += 1;
        }
    }

    while (l < n) {
        if (sum == k) {
            int current_cnt = result[1] - result[0];
            int new_cnt = r - l;
            if (new_cnt < current_cnt) {
                result[0] = l;
                result[1] = r;
            }
        }
        sum -= sequence[l];
        l += 1;
    }

    result[1] -= 1;
    return result;
}
