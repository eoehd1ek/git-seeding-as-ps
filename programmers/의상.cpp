#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<string>> clothes) {
    map<string, int> mp;
    for (const vector<string>& cloth : clothes) {
        mp[cloth[1]] += 1;
    }

    int answer = 1;
    for (const auto& p : mp) {
        answer *= (p.second + 1);
    }
    return answer - 1;
}
