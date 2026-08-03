#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<string> arr = {"aya", "ye", "woo", "ma"};

bool able(const string& target) {
    int prev = -1;
    int idx = 0;
    while (idx < target.size()) {
        bool is_found = false;
        for (int i = 0; i < arr.size(); ++i) {
            if (prev == i) continue;
            const string& word = arr[i];
            if (idx + word.size() <= target.size() && target.substr(idx, word.size()) == word) {
                idx += word.size();
                prev = i;
                is_found = true;
                break;
            }
        }
        if (!is_found) return false;
    }
    return idx == target.size();
}

int solution(vector<string> babbling) {
    int result = 0;
    for (const string& s : babbling) {
        if (able(s)) {
            result += 1;
        }
    }
    return result;
}
