#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(string s) {
    stringstream ss(s);
    int temp;
    vector<int> arr;
    while (ss >> temp) {
        arr.push_back(temp);
    }

    sort(arr.begin(), arr.end());

    int low = arr.front();
    int high = arr.back();
    string result = to_string(low) + " " + to_string(high);
    return result;
}
