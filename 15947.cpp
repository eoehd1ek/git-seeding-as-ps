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

    vector<string> arr{
        "baby",
        "sukhwan",
        "tururu",
        "turu",
        "very", "cute", "tururu", "turu",
        "in", "bed", "tururu", "turu",
        "baby", "sukhwan"};

    int n;
    cin >> n;
    n -= 1;

    int mod = n % arr.size();
    if (mod == 0 || mod == 1 || mod == 4 || mod == 5 || mod == 8 || mod == 9 || mod == 12 || mod == 13) {
        cout << arr[mod];
    } else {
        if (mod == 2 || mod == 6 || mod == 10) {
            cout << "tu";
            int cnt = n / arr.size() + 2;
            if (cnt >= 5) {
                cout << "+ru*" << cnt;
            } else {
                for (int i = 0; i < cnt; ++i) {
                    cout << "ru";
                }
            }
        } else {
            cout << "tu";
            int cnt = n / arr.size() + 1;
            if (cnt >= 5) {
                cout << "+ru*" << cnt;
            } else {
                for (int i = 0; i < cnt; ++i) {
                    cout << "ru";
                }
            }
        }
    }

    return 0;
}