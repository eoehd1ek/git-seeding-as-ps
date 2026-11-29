#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> num_list) {
    vector<int> arr = num_list;
    sort(arr.begin(), arr.end());

    vector<int> result;
    for (int i = 5; i < arr.size(); ++i) {
        result.push_back(arr[i]);
    }
    return result;
}
