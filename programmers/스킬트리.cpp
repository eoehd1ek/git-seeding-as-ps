#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(string skill, vector<string> skill_trees) {
    vector<char> prev(129);
    for (int i = 1; i < skill.size(); ++i) {
        char current = skill[i];
        char need = skill[i - 1];
        prev[current] = need;
    }

    int result = 0;
    for (const string& s : skill_trees) {
        vector<bool> visited(129);
        visited[0] = true;

        bool able = true;
        for (char c : s) {
            if (!visited[prev[c]]) {
                able = false;
                break;
            }

            visited[c] = true;
        }

        if (able) {
            result += 1;
        }
    }
    return result;
}
