#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> people, int limit) {
    auto& arr = people;
    sort(arr.begin(), arr.end());
    int l = 0;
    int r = arr.size() - 1;
    int result = 0;
    while (l <= r) {
        if (l == r) {
            result += 1;
            break;
        }

        if (arr[l] + arr[r] <= limit) {
            l += 1;
            r -= 1;
        } else {
            r -= 1;
        }
        result += 1;
    }

    return result;
}
