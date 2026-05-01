#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string s;
    int start, end;
};

int solution(string message, vector<vector<int>> spoiler_ranges) {
    // 각 단어별 range 계산
    vector<Node> arr;

    int start = 0;
    string word;
    for (int i = 0; i < message.size(); ++i) {
        char c = message[i];
        if (c == ' ') {
            if (!word.empty()) {
                arr.push_back({word, start, i - 1});
            }
            start = i + 1;
            word = "";
        } else {
            word += c;
        }
    }
    // 마지막 단어 추가
    if (!word.empty()) {
        arr.push_back({word, start, (int)message.size() - 1});
    }

    set<string> spoiler_words;
    set<string> visible_words;
    for (const Node& node : arr) {
        bool is_spoiled = false;
        for (const vector<int>& range : spoiler_ranges) {
            // 스포 단어 판정
            int range_start = range[0];
            int range_end = range[1];
            if (node.end < range_start || node.start > range_end) {
                continue;
            }
            is_spoiled = true;
            break;
        }

        if (!is_spoiled) {
            visible_words.insert(node.s);
        } else {
            spoiler_words.insert(node.s);
        }
    }
    set<string> result;
    set_difference(spoiler_words.begin(), spoiler_words.end(),
                   visible_words.begin(), visible_words.end(),
                   inserter(result, result.begin()));

    return result.size();
}