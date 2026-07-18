#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(int k, vector<int> score) {
    priority_queue<int, vector<int>, greater<int>> minq;
    
    vector<int> result;
    for(int i : score) {
        minq.push(i);

        while(minq.size() > k ) {
            minq.pop();
        }

        result.push_back(minq.top());
    }
    return result;
}
