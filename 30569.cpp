#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_gcd(int a, int b) {
    return b ? get_gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a_hp, a_attack_damage, a_reload_time;
    cin >> a_hp >> a_attack_damage >> a_reload_time;

    int b_hp, b_attack_damage, b_reload_time;
    cin >> b_hp >> b_attack_damage >> b_reload_time;

    // a가 죽는 시간 계산
    int a_live_time = 0;
    a_hp -= b_attack_damage;
    while (a_hp > 0) {
        a_live_time += b_reload_time;
        a_hp -= b_attack_damage;
    }

    // b가 죽는 시간 계산
    int b_live_time = 0;
    b_hp -= a_attack_damage;
    while (b_hp > 0) {
        b_live_time += a_reload_time;
        b_hp -= a_attack_damage;
    }

    string result = "draw";
    if (a_live_time < b_live_time) {
        result = "player two";
    } else if (a_live_time > b_live_time) {
        result = "player one";
    }
    cout << result << "\n";
    // cout << a_live_time << " " << b_live_time << "\n";

    return 0;
}
