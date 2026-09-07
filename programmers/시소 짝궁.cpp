#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

// 2-2, 2-3, 2-4, 3-4
long long solution(vector<int> weights) {
    map<ll, ll> mp2;
    map<ll, ll> mp3;
    map<ll, ll> mp4;
    for (int i : weights) {
        mp2[i * 2] += 1;
        mp3[i * 3] += 1;
        mp4[i * 4] += 1;
    }

    ll result = 0;
    for (auto& it : mp2) {
        if (it.second > 1) {
            result += it.second * (it.second - 1) / 2;
        }

        if (mp3.find(it.first) != mp3.end()) {
            result += it.second * mp3[it.first];
        }
        if (mp4.find(it.first) != mp4.end()) {
            result += it.second * mp4[it.first];
        }
    }

    for (auto& it : mp3) {
        if (mp4.find(it.first) != mp4.end()) {
            result += it.second * mp4[it.first];
        }
    }

    return result;
}
