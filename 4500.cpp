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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        cin.ignore();
        string s;
        getline(cin, s);

        stringstream ss(s);
        string token;
        vector<string> name;
        while (getline(ss, token, ' ')) {
            name.push_back(token);
        }

        string start;
        cin >> start;
        int n;
        cin >> n;

        int index;
        for (int i = 0; i < name.size(); ++i) {
            if (name[i] == start) {
                index = i;
                break;
            }
        }

        index += ((n - 1) % ((int)name.size()));
        index %= name.size();
        cout << name[index] << "\n";
    }

    return 0;
}