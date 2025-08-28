#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool arithmetic(int h, int m) {
    string front = to_string(h);
    string back = to_string(m);
    if (back.size() == 1) back = "0" + back;
    string s = front + back;

    int diff = s[0] - s[1];
    bool able = true;
    for (int i = 1; i < s.size(); ++i) {
        if (s[i - 1] - s[i] != diff) {
            able = false;
            break;
        }
    }
    return able;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int TOTAL = 720;
    vector<int> arr(TOTAL);
    for (int i = 1; i < TOTAL; ++i) {
        int h = i / 60;
        if (h == 0) h = 12;
        int m = i % 60;

        bool is_arithmetic = arithmetic(h, m);
        arr[i] = arr[i - 1] + is_arithmetic;
    }

    int d;
    cin >> d;
    int result = (arr.back() * (d / TOTAL)) + arr[d % TOTAL];
    cout << result << "\n";

    return 0;
}
