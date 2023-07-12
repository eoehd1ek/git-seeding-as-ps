#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_num(ll n) {
    ll result = 0;
    while (n > 0) {
        result += (n % 10) * (n % 10);
        n /= 10;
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

    while (true) {
        ll a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        ll ori_a = a;
        ll ori_b = b;

        map<ll, int> first;
        int index = 2;
        first[a] = 1;
        while (true) {
            ll next = get_num(a);
            if (first[next] != 0) {
                break;
            }
            first[next] = index;
            index++;
            a = next;
        }

        map<ll, int> second;
        index = 2;
        second[b] = 1;
        while (true) {
            ll next = get_num(b);
            if (second[next] != 0) {
                break;
            }
            second[next] = index;
            index++;
            b = next;
        }

        ll result = INF;
        for (auto it : first) {
            if (second[it.first] != 0) {
                result = min(result, (ll)it.second + second[it.first]);
            }
        }

        if (result == INF) {
            result = 0;
        }
        cout << ori_a << " " << ori_b << " " << result << "\n";
    }

    return 0;
}