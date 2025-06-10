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

    const int MAX = 5'000'000;
    vector<bool> is_prime(MAX + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= MAX; ++i) {
        if (!is_prime[i]) continue;

        for (int j = i + i; j <= MAX; j += i) {
            is_prime[j] = false;
        }
    }

    int n;
    cin >> n;
    deque<char> q;

    bool is_front_see = false;
    for (int i = 1; i <= n; ++i) {
        if (is_prime[i]) {
            /*
            $A$의 마지막 문자가 B인 경우 마지막 문자를 알파벳 S로 교체하고,
            $A$의 끝에 S를 하나 추가한다. 아니라면 단순히
            $A$의 끝에 S를 하나 추가한다. 이후
            $A$를 뒤집는다.
            */
            if (is_front_see) {
                if (q.front() == 'B') {
                    q[0] = 'S';
                }
                q.push_front('S');
            } else {
                if (q.back() == 'B') {
                    q[q.size() - 1] = 'S';
                }
                q.push_back('S');
            }
            is_front_see = !is_front_see;
        } else {
            if (is_front_see) {
                q.push_front('B');
            } else {
                q.push_back('B');
            }
        }
    }

    vector<int> result(129);
    for (char c : q) {
        result[c] += 1;
    }
    cout << result['B'] << " " << result['S'] << "\n";

    return 0;
}
