#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string s;
    string head;
    int number;
    string tail;
};

Node make(const string& s) {
    string head;
    int i = 0;
    for (i = 0; i < s.size(); ++i) {
        if (isdigit(s[i])) {
            break;
        }

        if (isalpha(s[i])) {
            head += tolower(s[i]);
        } else {
            head += s[i];
        }
    }

    int number = 0;
    int check_index = i + 5;
    for (; i < check_index && i < s.size(); ++i) {
        if (!isdigit(s[i])) {
            break;
        }

        number = number * 10 + (s[i] - '0');
    }

    string tail = s.substr(i);

    return Node{s, head, number, tail};
}

bool compare(const Node& a, const Node& b) {
    if (a.head != b.head) {
        return a.head < b.head;
    }

    if (a.number != b.number) {
        return a.number < b.number;
    }

    return false;
}

vector<string> solution(vector<string> files) {
    vector<Node> arr;
    for (const string& s : files) {
        arr.push_back(make(s));
    }

    stable_sort(arr.begin(), arr.end(), compare);

    vector<string> result;
    for (const Node& node : arr) {
        result.push_back(node.s);
    }
    return result;
}
