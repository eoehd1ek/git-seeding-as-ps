#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool solution(string s) {
    vector<int> arr(129);
    for (char c : s) {
        char lower = tolower(c);
        arr[lower] += 1;
    }

    return arr['p'] == arr['y'];
}
