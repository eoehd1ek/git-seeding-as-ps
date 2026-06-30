#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> d, int budget) {
    sort(d.begin(), d.end());
    int result = 0;
    int sum = 0;
    for (int i : d) {
        int next = sum + i;
        if (next > budget) {
            break;
        }

        result += 1;
        sum = next;
    }
    return result;
}
