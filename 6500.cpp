#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int SIZE = 4;
int get_next(int n) {
    n = n * n;
    string s = to_string(n);
    while (s.size() != SIZE * 2) {
        s.insert(s.begin(), '0');
    }
    int result = stoi(s.substr(2, 4));
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        set<int> appear;
        appear.insert(n);
        // 중복 뜰 때 까지 반복
        while (true) {
            int next = get_next(n);
            if (appear.find(next) != appear.end()) {
                break;
            }
            appear.insert(next);
            n = next;
        }
        int result = appear.size();
        cout << result << "\n";
    }

    return 0;
}