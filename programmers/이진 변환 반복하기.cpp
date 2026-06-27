#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(string s) {
    vector<int> result = {0, 0};
    while (s != "1") {
        int one_count = 0;
        for (char c : s) {
            if (c == '1') one_count += 1;
        }

        int zero_count = s.size() - one_count;
        result[0] += 1;
        result[1] += zero_count;
        string next = "";
        while (one_count > 0) {
            char add = '0' + (one_count % 2);
            next = add + next;
            one_count >>= 1;
        }
        s = next;
    }

    return result;
}
