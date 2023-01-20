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

    const int FILE_SIZE = 62 * 30000;
    int current_tc = 1;
    while (true) {
        ll n;
        cin >> n;
        if (n == 0) break;

        ll size = (n + 1) / 2;
        size += (size + 1) / 2;
        ll result = (size + (FILE_SIZE - 1)) / FILE_SIZE;
        cout << "File #" << current_tc << "\n";
        cout << "John needs " << result << " floppies."
             << "\n\n";
        current_tc++;
    }

    return 0;
}