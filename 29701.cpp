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

    map<string, char> mp;
    mp[".-"] = 'A';
    mp["-..."] = 'B';
    mp["-.-."] = 'C';
    mp["-.."] = 'D';
    mp["."] = 'E';
    mp["..-."] = 'F';
    mp["--."] = 'G';
    mp["...."] = 'H';
    mp[".."] = 'I';
    mp[".---"] = 'J';
    mp["-.-"] = 'K';
    mp[".-.."] = 'L';
    mp["--"] = 'M';
    mp["-."] = 'N';
    mp["---"] = 'O';
    mp[".--."] = 'P';
    mp["--.-"] = 'Q';
    mp[".-."] = 'R';
    mp["..."] = 'S';
    mp["-"] = 'T';
    mp["..-"] = 'U';
    mp["...-"] = 'V';
    mp[".--"] = 'W';
    mp["-..-"] = 'X';
    mp["-.--"] = 'Y';
    mp["--.."] = 'Z';
    mp["-----"] = '0';
    mp[".----"] = '1';
    mp["..---"] = '2';
    mp["...--"] = '3';
    mp["....-"] = '4';
    mp["....."] = '5';
    mp["-...."] = '6';
    mp["--..."] = '7';
    mp["---.."] = '8';
    mp["----."] = '9';
    mp["--..--"] = ',';
    mp[".-.-.-"] = '.';
    mp["..--.."] = '?';
    mp["---..."] = ':';
    mp["-....-"] = '-';
    mp[".--.-."] = '@';

    int n;
    cin >> n;
    string result;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        result += mp[s];
    }
    cout << result << "\n";

    return 0;
}