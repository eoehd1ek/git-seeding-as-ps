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

    while (true) {
        string s;
        cin >> s;
        if (s == "0+0=0") {
            cout << "True"
                 << "\n";
            break;
        }

        int first_index = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '+') {
                first_index = i;
                break;
            }
        }

        int second_index = 0;
        for (int i = first_index; i < s.size(); ++i) {
            if (s[i] == '=') {
                second_index = i;
                break;
            }
        }

        string str_a = s.substr(0, first_index);
        reverse(str_a.begin(), str_a.end());
        int a = stoi(str_a);

        string str_b = s.substr(first_index + 1, second_index - first_index - 1);
        reverse(str_b.begin(), str_b.end());
        int b = stoi(str_b);

        string str_c = s.substr(second_index + 1);
        reverse(str_c.begin(), str_c.end());
        int c = stoi(str_c);

        string result = "False";
        if (a + b == c) {
            result = "True";
        }
        cout << result << "\n";
    }

    return 0;
}