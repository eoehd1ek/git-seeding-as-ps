#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> topping) {
    vector<int> left(topping.size());
    set<int> lset;
    for (int i = 0; i < topping.size(); ++i) {
        lset.insert(topping[i]);
        left[i] = lset.size();
    }

    vector<int> right(topping.size());
    set<int> rset;
    for (int i = 0; i < topping.size(); ++i) {
        rset.insert(topping[topping.size() - 1 - i]);
        right[i] = rset.size();
    }

    int result = 0;
    for (int i = 0; i < topping.size() - 1; ++i) {
        if (left[i] == right[topping.size() - 2 - i]) {
            result += 1;
        }
    }
    return result;
}
