#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(string t, string p) {
    int result = 0;
    for(int i =0 ; i < t.size() - p.size() + 1; ++i) {
        const string sub = t.substr(i, p.size());
        if(sub <= p) {
            result += 1;
        }
    }
    
    return result;
}
