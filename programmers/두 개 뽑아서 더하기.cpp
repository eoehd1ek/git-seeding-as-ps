#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> numbers) {
    set<int> st;
    for (int i = 0; i < numbers.size(); ++i) {
        for (int j = i + 1; j < numbers.size(); ++j) {
            int sum = numbers[i] + numbers[j];
            st.insert(sum);
        }
    }
    vector<int> result(st.begin(), st.end());
    return result;
}
