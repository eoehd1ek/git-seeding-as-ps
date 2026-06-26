#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

long long solution(long long n) {
    vector<ll> arr;
    while (n > 0) {
        ll mod = n % 10;
        arr.push_back(mod);
        n /= 10;
    }
    sort(arr.rbegin(), arr.rend());

    ll result = 0;
    for (int i : arr) {
        result = result * 10 + i;
    }
    return result;
}
