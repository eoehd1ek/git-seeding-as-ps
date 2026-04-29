#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int time2i(string time) {
    int m = stoi(time.substr(0, 2));
    int s = stoi(time.substr(3, 2));
    int result = m * 60 + s;
    return result;
}

int skip_opening(int current, int op_start_i, int op_end_i) {
    if (op_start_i <= current && current <= op_end_i) {
        return op_end_i;
    }
    return current;
}

int next(int current, int video_len_i) {
    int add10 = current + 10;
    int result = min(add10, video_len_i);
    return result;
}

int prev(int current) {
    int sub10 = current - 10;
    int result = max(sub10, 0);
    return result;
}

string solution(string video_len, string pos, string op_start, string op_end, vector<string> commands) {
    int op_start_i = time2i(op_start);
    int op_end_i = time2i(op_end);
    int video_len_i = time2i(video_len);
    int current = time2i(pos);
    current = skip_opening(current, op_start_i, op_end_i);
    for (const string& cmd : commands) {
        if (cmd == "next") {
            current = next(current, video_len_i);
        } else if (cmd == "prev") {
            current = prev(current);
        }
        current = skip_opening(current, op_start_i, op_end_i);
    }

    string sm = to_string(current / 60);
    string ss = to_string(current % 60);
    if (sm.size() == 1) {
        sm = "0" + sm;
    }
    if (ss.size() == 1) {
        ss = "0" + ss;
    }
    string result = sm + ":" + ss;
    return result;
}