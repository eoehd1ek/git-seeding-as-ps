#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> arr) {
    if (arr.size() <= 1) {
        return {-1};
    }

    auto min_ele = min_element(arr.begin(), arr.end());
    arr.erase(min_ele);
    return arr;
}
