#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char change(char c) {
    if (c == '0') {
        return '1';
    } else if (c == '1') {
        return '0';
    }
}

void press(string &s, int index) {
    if (index == 0) {
        s[0] = change(s[0]);
        s[1] = change(s[1]);

    } else if (index == s.size() - 1) {
        s[index - 1] = change(s[index - 1]);
        s[index] = change(s[index]);
    } else {
        for (int i = -1; i <= 1; i++) {
            s[index + i] = change(s[index + i]);
        }
    }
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
    string a, want;
    cin >> a >> want;

    int result = INF;
    // 첫 번째 스위치를 누른 경우
    string a1 = a;
    press(a1, 0);
    int first_press_count = 1;
    for (int i = 1; i < n; i++) {
        if (a1[i - 1] != want[i - 1]) {
            press(a1, i);
            first_press_count++;
        }
    }
    if (a1 == want) {
        result = min(result, first_press_count);
    }

    // 첫 번째 스위치를 안 누른 경우
    string a2 = a;
    int second_press_count = 0;
    for (int i = 1; i < n; i++) {
        if (a2[i - 1] != want[i - 1]) {
            press(a2, i);
            second_press_count++;
        }
    }
    if (a2 == want) {
        result = min(result, second_press_count);
    }

    if (result == INF) {
        cout << -1 << "\n";
    } else {
        cout << result << "\n";
    }

    return 0;
}