#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string get_word() {
    string result;
    for (int i = 0; i < 14; ++i) {
        result += rand() % 26 + 'a';
    }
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

    int a, b;
    cin >> a >> b;
    srand(time(NULL));
    for (int i = 0; i < b; ++i) {
        cout << get_word() << " ";
    }
    cout << "\n";

    return 0;
}