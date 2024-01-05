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
    int sec = 0;
    int sub = 0;
    int subsub = 0;
    while (n-- > 0) {
        string header, name;
        cin >> header >> name;

        if (header == "section") {
            sec += 1;
            sub = 0;
            subsub = 0;
            cout << sec << " " << name << "\n";
        } else if (header == "subsection") {
            sub += 1;
            subsub = 0;
            cout << sec << "." << sub << " " << name << "\n";
        } else if (header == "subsubsection") {
            subsub += 1;
            cout << sec << "." << sub << "." << subsub << " " << name << "\n";
        }
    }

    return 0;
}