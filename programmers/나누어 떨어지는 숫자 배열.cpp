#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> arr, int divisor) {
    vector<int> result;
    for (int i : arr) {
        if (i % divisor == 0) {
            result.push_back(i);
        }
    }
    sort(result.begin(), result.end());

    if (result.empty()) {
        return {-1};
    }
    return result;
}
