#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(vector<string> survey, vector<int> choices) {
    map<char, int> mp;
    for (int i = 0; i < survey.size(); ++i) {
        char a = survey[i][0];
        char b = survey[i][1];

        int pick = choices[i];

        if (pick < 4) {
            int add = 4 - pick;
            mp[a] += add;
        } else if (pick > 4) {
            int add = pick - 4;
            mp[b] += add;
        }
    }

    string result;
    if (mp['R'] >= mp['T'])
        result += 'R';
    else
        result += 'T';

    if (mp['C'] >= mp['F'])
        result += 'C';
    else
        result += 'F';

    if (mp['J'] >= mp['M'])
        result += 'J';
    else
        result += 'M';

    if (mp['A'] >= mp['N'])
        result += 'A';
    else
        result += 'N';

    return result;
}
