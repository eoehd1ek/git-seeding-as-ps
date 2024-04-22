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

    pair<int, int> x;
    cin >> x.first >> x.second;

    pair<int, int> a, b;
    cin >> a.first >> a.second;
    cin >> b.first >> b.second;

    // Case1 타일 하나로 충분할 때
    if ((a.first == x.first && a.second == x.second) || (a.second == x.first && a.first == x.second)) {
        cout << "0 0 " << x.first << " " << x.second << "\n";
        cout << "Z\n";
        return 0;
    }
    if ((b.first == x.first && b.second == x.second) || (b.second == x.first && b.first == x.second)) {
        cout << "Z\n";
        cout << "0 0 " << x.first << " " << x.second << "\n";
        return 0;
    }

    // Case2 두 개의 타일을 모두 사용해야 할 때
    // 2-1 | 세로 부분이 일치한 경우
    bool first_able = true;
    int first_total = 0;
    if (a.first == x.second) {
        swap(a.first, a.second);
    }
    if (a.second == x.second) {
        if (a.first > x.first) {
            first_able = false;
        } else {
            first_total += a.first;
        }
    } else {
        first_able = false;
    }
    if (b.first == x.second) {
        swap(b.first, b.second);
    }
    if (b.second == x.second) {
        if (b.first > x.first) {
            first_able = false;
        } else {
            first_total += b.first;
        }
    } else {
        first_able = false;
    }
    if (first_total < x.first) {
        first_able = false;
    }
    if (first_able) {
        cout << "0 0 " << a.first << " " << a.second << "\n";
        cout << x.first - b.first << " " << x.second - b.second << " " << x.first << " " << x.second << "\n";
        return 0;
    }

    // 2-2 - 가로 부분이 일치한 경우
    bool second_able = true;
    int second_total = 0;
    if (a.second == x.first) {
        swap(a.first, a.second);
    }
    if (a.first == x.first) {
        if (a.second > x.second) {
            second_able = false;
        } else {
            second_total += a.second;
        }
    } else {
        second_able = false;
    }
    if (b.second == x.first) {
        swap(b.first, b.second);
    }
    if (b.first == x.first) {
        if (b.second > x.second) {
            second_able = false;
        } else {
            second_total += b.second;
        }
    } else {
        second_able = false;
    }
    if (second_total < x.second) {
        second_able = false;
    }
    if (second_able) {
        cout << "0 0 " << a.first << " " << a.second << "\n";
        cout << x.first - b.first << " " << x.second - b.second << " " << x.first << " " << x.second << "\n";
        return 0;
    }

    // 주어진 타일로 채울 수 없는 경우
    cout << "EI SAA\n";

    return 0;
}