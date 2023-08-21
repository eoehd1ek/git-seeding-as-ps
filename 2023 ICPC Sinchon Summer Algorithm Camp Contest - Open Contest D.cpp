#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> first;
vector<vector<int>> second;

int get_score(const string& a, const string& b) {
    return first[a[0] - '0'][b[0] - '0'] + second[a[1] - 'A'][b[1] - 'A'];
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    first = vector<vector<int>>(10, vector<int>(10));
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            cin >> first[i][j];
        }
    }
    second = vector<vector<int>>(12, vector<int>(12));
    for (int i = 0; i < 12; ++i) {
        for (int j = 0; j < 12; ++j) {
            cin >> second[i][j];
        }
    }

    map<string, vector<int>> mp;
    vector<string> candidate;
    for (int i = 0; i < n; ++i) {
        int value;
        string s;
        cin >> value >> s;
        mp[s].push_back(value);
        if (mp[s].size() >= 4) continue;
        candidate.push_back(s);
    }

    for (auto& it : mp) {
        sort(it.second.rbegin(), it.second.rend());
    }
    sort(candidate.begin(), candidate.end());

    int result = 0;
    for (int i = 0; i < candidate.size() - 2; ++i) {
        for (int j = i + 1; j < candidate.size() - 1; ++j) {
            for (int k = j + 1; k < candidate.size(); ++k) {
                int score = 0;

                const string& a = candidate[i];
                const string& b = candidate[j];
                const string& c = candidate[k];
                score += get_score(a, b);
                score += get_score(b, c);
                score += get_score(a, c);

                if (a == b && a == c) {
                    score += mp[a][0] + mp[b][1] + mp[c][2];
                } else if (a == b) {
                    score += mp[a][0] + mp[b][1] + mp[c][0];
                } else if (b == c) {
                    score += mp[a][0] + mp[b][0] + mp[c][1];
                } else {
                    score += mp[a][0] + mp[b][0] + mp[c][0];
                }
                result = max(result, score);
            }
        }
    }
    cout << result << "\n";

    return 0;
}