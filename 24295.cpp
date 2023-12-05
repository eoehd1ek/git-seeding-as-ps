#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b, c, d;
    // 책 크기
    cin >> a >> b >> c >> d;
    int math_width = a * 10 + b;
    int math_height = c * 10 + d;
    if (math_width > math_height) swap(math_width, math_height);

    // 첫번째 옷 크기
    cin >> a >> b >> c >> d;
    int first_width = a * 10 + b;
    int first_height = c * 10 + d;
    if (first_width > first_height) swap(first_width, first_height);

    bool is_first_able = false;
    if (first_width >= math_width + 10 && first_height >= math_height) {
        is_first_able = true;
    }
    if (!is_first_able) {
        swap(first_width, first_height);
        if (first_width >= math_width + 10 && first_height >= math_height) {
            is_first_able = true;
        }
    }

    // 두번째 옷 크기
    cin >> a >> b >> c >> d;
    int second_width = a * 10 + b;
    int second_height = c * 10 + d;
    if (second_width > second_height) swap(second_width, second_height);

    bool is_second_able = false;
    if (second_width >= math_width + 10 && second_height >= math_height) {
        is_second_able = true;
    }
    if (!is_second_able) {
        swap(second_width, second_height);
        if (second_width >= math_width + 10 && second_height >= math_height) {
            is_second_able = true;
        }
    }

    int result = 0;
    if (is_first_able && is_second_able) {
        if (first_width < second_width) {
            result = 1;
        } else {
            result = 2;
        }
    } else if (is_first_able) {
        result = 1;
    } else if (is_second_able) {
        result = 2;
    } else {
        result = 0;
    }

    cout << result << "\n";
    if (result == 1) {
        cout << first_width / 10 << "." << first_width % 10 << " ";
        cout << first_height / 10 << "." << first_height % 10 << "\n";
    } else if (result == 2) {
        cout << second_width / 10 << "." << second_width % 10 << " ";
        cout << second_height / 10 << "." << second_height % 10 << "\n";
    }

    return 0;
}