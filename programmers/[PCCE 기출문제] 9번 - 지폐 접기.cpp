#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> wallet, vector<int> bill) {
    int result = 0;
    sort(wallet.begin(), wallet.end());
    sort(bill.begin(), bill.end());
    pair<int, int> target = {wallet.front(), wallet.back()};
    pair<int, int> current = {bill.front(), bill.back()};
    while (current.first > target.first || current.second > target.second) {
        int half = current.second / 2;
        pair<int, int> next = {min(current.first, half), max(current.first, half)};
        current = next;
        result += 1;
    }
    return result;
}