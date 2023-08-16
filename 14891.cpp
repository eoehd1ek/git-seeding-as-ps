#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void forward(deque<int>& arr) {
    int tmp = arr.back();
    arr.pop_back();
    arr.push_front(tmp);
}

void backward(deque<int>& arr) {
    int tmp = arr.front();
    arr.pop_front();
    arr.push_back(tmp);
}

void left(vector<deque<int>>& arr, int current, int direction) {
    if (current == 0 || current == 5) return;

    if (arr[current][6] != arr[current - 1][2]) {
        left(arr, current - 1, -direction);
    }

    if (direction == 1) {
        forward(arr[current]);
    } else {
        backward(arr[current]);
    }
}

void right(vector<deque<int>>& arr, int current, int direction) {
    if (current == 0 || current == 5) return;

    if (arr[current][2] != arr[current + 1][6]) {
        right(arr, current + 1, -direction);
    }

    if (direction == 1) {
        forward(arr[current]);
    } else {
        backward(arr[current]);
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

    vector<deque<int>> arr(4 + 2, deque<int>(8));
    for (int i = 1; i <= 4; ++i) {
        string s;
        cin >> s;
        for (int j = 0; j < s.size(); ++j) {
            arr[i][j] = s[j] - '0';
        }
    }

    // +1 -> 2
    // -1 -> 6
    int k;
    cin >> k;
    while (k-- > 0) {
        int a, b;
        cin >> a >> b;

        if (arr[a][2] != arr[a + 1][6]) {
            right(arr, a + 1, -b);
        }

        if (arr[a][6] != arr[a - 1][2]) {
            left(arr, a - 1, -b);
        }

        if (b == 1) {
            forward(arr[a]);
        } else {
            backward(arr[a]);
        }
    }

    int result = 0;
    for (int i = 1; i <= 4; ++i) {
        if (arr[i][0] == 1) {
            result += pow(2, i - 1);
        }
    }
    cout << result << "\n";

    return 0;
}