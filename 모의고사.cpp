#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> answers) {
    vector<vector<int>> pattern = {
        {1, 2, 3, 4, 5},
        {2, 1, 2, 3, 2, 4, 2, 5},
        {3, 3, 1, 1, 2, 2, 4, 4, 5, 5}};

    vector<int> cnt(3);
    for (int i = 0; i < answers.size(); i++) {
        for (int j = 0; j < 3; ++j) {
            if (answers[i] == pattern[j][i % pattern[j].size()]) {
                cnt[j] += 1;
            }
        }
    }

    int max_cnt = 0;
    vector<int> answer;
    for (int i = 0; i < cnt.size(); ++i) {
        if (cnt[i] > max_cnt) {
            max_cnt = cnt[i];
            answer.clear();
            answer.push_back(i + 1);
        } else if (cnt[i] == max_cnt) {
            answer.push_back(i + 1);
        }
    }

    return answer;
}
