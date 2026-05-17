#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<string> keymap, vector<string> targets) {
    map<char, int> mp;
    for (const string& s : keymap) {
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            int cnt = i + 1;
            if (mp.find(c) == mp.end()) {
                mp[c] = cnt;
            } else {
                mp[c] = min(mp[c], cnt);
            }
        }
    }

    vector<int> result;
    for (const string& s : targets) {
        int candidate = 0;
        for (char c : s) {
            int add = mp[c];
            if (add == 0) {
                candidate = -1;
                break;
            }
            candidate += add;
        }
        result.push_back(candidate);
    }

    return result;
}
