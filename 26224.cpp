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

    string a, b;
    double mul;
    ll incress, up_incress;
    cin >> a >> incress >> b >> mul >> up_incress;

    ll ll_mul = (mul * 100000) + 0.00001;
    ll up_evo = incress * ll_mul;
    ll evo_up = up_incress * 100000;
    string result = "Whatever";
    if (up_evo > evo_up) {
        result = "Power up, Evolve";
    } else if (up_evo < evo_up) {
        result = "Evolve, Power up";
    }
    // cout << up_evo << " " << evo_up << "\n";
    cout << result << "\n";

    return 0;
}