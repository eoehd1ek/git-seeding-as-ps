#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> nums) {
    const int n = 3001;
    vector<bool> is_prime(n + 1, true);

    for (int i = 2; i * i <= n; ++i) {
        if (!is_prime[i]) continue;

        for (int j = i + i; j <= n; j += i) {
            is_prime[j] = false;
        }
    }

    int result = 0;
    for (int i = 0; i < nums.size(); ++i) {
        for (int j = i + 1; j < nums.size(); ++j) {
            for (int k = j + 1; k < nums.size(); ++k) {
                const int sum = nums[i] + nums[j] + nums[k];
                if (is_prime[sum]) {
                    result += 1;
                }
            }
        }
    }
    return result;
}
