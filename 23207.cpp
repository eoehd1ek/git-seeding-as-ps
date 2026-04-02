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

    map<string, string> mp;
    mp["A#"] = "Bb";
    mp["Bb"] = "A#";

    mp["C#"] = "Db";
    mp["Db"] = "C#";

    mp["D#"] = "Eb";
    mp["Eb"] = "D#";

    mp["F#"] = "Gb";
    mp["Gb"] = "F#";

    mp["Ab"] = "G#";
    mp["G#"] = "Ab";

    string s;
    int cutc = 1;
    while (getline(cin, s)) {
        stringstream ss(s);
        string note, tonality;
        ss >> note >> tonality;

        string result = "UNIQUE";
        if (mp.find(note) != mp.end()) {
            result = mp[note] + " " + tonality;
        }

        cout << "Case " << cutc << ": " << result << "\n";
        cutc += 1;
    }

    return 0;
}
