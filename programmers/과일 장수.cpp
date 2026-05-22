#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int k, int m, vector<int> score) {
    sort(score.rbegin(), score.rend());

    int result = 0;
    int min_score = score[0];
    int cnt = 0;
    for (int i = 0; i < score.size(); ++i) {
        min_score = min(min_score, score[i]);
        cnt += 1;
        if (cnt == m) {
            result += min_score * m;
            cnt = 0;
        }
    }
    return result;
}
