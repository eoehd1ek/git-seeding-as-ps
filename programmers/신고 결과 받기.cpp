#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<string> id_list, vector<string> report, int k) {
    map<string, set<string>> mp;
    for (const string& s : report) {
        int split_index = s.find(' ');
        string a = s.substr(0, split_index);
        string b = s.substr(split_index + 1);
        mp[b].insert(a);
    }

    set<string> ban_user;
    for (const auto& it : mp) {
        if (it.second.size() < k) continue;

        ban_user.insert(it.first);
    }

    map<string, int> mail_count;
    for (const auto& it : mp) {
        if (ban_user.find(it.first) == ban_user.end()) continue;

        for (const string& s : it.second) {
            mail_count[s] += 1;
        }
    }

    vector<int> result;
    for (const string& s : id_list) {
        result.push_back(mail_count[s]);
    }
    return result;
}
