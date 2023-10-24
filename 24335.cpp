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

    int h, m, ah, am, c;
    cin >> h >> m >> ah >> am >> c;
    int time = h * 60 + m;
    time += ah * 60 + am;
    time %= 12 * 60;
    int hour = time / 60;
    int minute = time % 60;
    if (c == 1) {
        cout << hour << " " << minute << "\n";
    } else {
        int hour_direction = hour * 5 + (minute / 12);
        if (minute % 12 == 0) {
            cout << "@ " << hour_direction << "\n";
        } else {
            cout << hour_direction << " " << (hour_direction + 1) % 60 << "\n";
        }
    }

    return 0;
}