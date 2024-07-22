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
    map<string, ll> mp;
    mp[""] = 0;
    for (int i = 0; i < n; ++i) {
        string name;
        ll a, b;
        char deli;
        cin >> name >> a >> deli >> b;
        ll mass = a * 100 + b;
        mp[name] = mass;
    }

    string s;
    cin >> s;
    ll result = 0;
    string name;
    bool is_number = false;
    int number = 0;
    for (int i = 0; i < s.size(); ++i) {
        const char c = s[i];
        if (isupper(c)) {
            if (is_number) {
                is_number = false;
                result += mp[name] * number;
                number = 0;
                name = string(1, c);
            } else {
                result += mp[name];
                name = string(1, c);
            }
        } else if (islower(c)) {
            name += c;
        } else if (isdigit(c)) {
            is_number = true;
            number = number * 10 + (c - '0');
        }
    }
    if (is_number) {
        is_number = false;
        result += mp[name] * number;
        number = 0;
    } else {
        result += mp[name];
    }
    string mass_string = to_string(result);
    cout << mass_string.substr(0, mass_string.size() - 2) << "." << mass_string.substr(mass_string.size() - 2) << "\n";

    return 0;
}