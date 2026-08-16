#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<string> want, vector<int> number, vector<string> discount) {
    const int days = 10;

    int result = 0;
    map<string, int> mp;
    for (int i = 0; i < discount.size(); ++i) {
        const string& add = discount[i];
        mp[add] += 1;

        if (i - days >= 0) {
            const string& remove = discount[i - days];
            mp[remove] -= 1;
        }

        // check
        bool is_able = true;
        for (int i = 0; i < number.size(); ++i) {
            const string& s = want[i];
            const int need = number[i];

            if (mp[s] < need) {
                is_able = false;
                break;
            }
        }
        result += is_able;
    }

    return result;
}
