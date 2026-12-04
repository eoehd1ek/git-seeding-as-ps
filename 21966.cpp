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

    int n;
    cin >> n;
    string s;
    cin >> s;

    if (s.size() <= 25) {
        cout << s << "\n";
        return 0;
    }

    // 앞11 뒤 11자리, 중간 삭제부분에 .이 없으면 CASE2
    // 12자리, -12자리에 .이 있으면 같은 문장으로 봄.
    string sub = s.substr(12, s.size() - 12 - 12);
    if (sub.find('.') == string::npos) {
        string first = s.substr(0, 11);
        string second = s.substr(s.size() - 11, 11);
        cout << first << "..." << second << "\n";
        return 0;
    }

    // else CASE3
    string first = s.substr(0, 9);
    string second = s.substr(s.size() - 10, 10);
    cout << first << "......" << second << "\n";

    return 0;
}
