#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(string s) {
    vector<int> arr(129, INF);
    vector<int> result(s.size());
    for (int i = 0; i < s.size(); ++ i ) {
        char c = s[i];
        if(arr[c] == INF) {
            result[i] = -1;
        }else {
            int diff = i - arr[c];
            result[i] = diff;
        }
        arr[c] = i;
    }
    return result;
}
