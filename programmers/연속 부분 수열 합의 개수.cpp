#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> elements) {
    vector<int>& arr = elements;
    const int n = arr.size();
    set<int> st;
    for (int i = 0; i < n; ++i) {
        int sum = 0;
        for (int j = 0; j < n; ++j) {
            sum += arr[(i + j) % n];
            st.insert(sum);
        }
    }
    return st.size();
}
