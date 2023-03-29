#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    char c;
    int num;

    bool operator<(const Node& other) const {
        if (c != other.c) {
            return c < other.c;
        }
        return num < other.num;
    }

    bool operator==(const Node& other) const {
        return c == other.c && num == other.num;
    }
};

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
    vector<Node> arr(n * 5);
    vector<Node> order(n * 5);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 5; ++j) {
            char c, deli;
            int num;
            cin >> c >> deli >> num;

            arr[i * 5 + j] = {c, num};
            order[i * 5 + j] = arr[i * 5 + j];
        }
    }

    sort(order.begin(), order.end());

    int order_index = 0;
    stack<Node> st;
    for (int i = 0; i < n * 5; ++i) {
        st.push(arr[i]);
        while (!st.empty() && st.top() == order[order_index]) {
            st.pop();
            order_index += 1;
        }
    }

    string result = "GOOD";
    if (!st.empty()) {
        result = "BAD";
    }
    cout << result << "\n";

    return 0;
}