#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<char> vowel{'a', 'e', 'i', 'o', 'u'};
vector<char> constant{'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm',
                      'n', 'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'z'};

string get_name() {
    string result;
    for (int i = 0; i < 20; ++i) {
        if (i % 2 == 0) {
            result += vowel[rand() % vowel.size()];
        } else {
            result += constant[rand() % constant.size()];
        }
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

    int n;
    cin >> n;
    srand(time(NULL));

    set<string> names;
    while (names.size() < n) {
        string name = get_name();
        names.insert(name);
    }

    for (const string& s : names) {
        cout << s << "\n";
    }

    return 0;
}