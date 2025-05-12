#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;

void make(int left, int prev, vector<int> current) {
    if(left == 0){
        arr.push_back(current);
        return;
    }

    for (int i = prev; i <= left; ++i) {
        vector<int> next = current;
        next.push_back(i);
        make(left - i, i, next);
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    make(n, 1, vector<int>());

    for (int i = 0; i < arr.size(); ++i) {
        sort(arr[i].rbegin(), arr[i].rend());  
    }
    sort(arr.rbegin(), arr.rend());

    for(const auto & i: arr) {
        for(int j : i) {
            cout << j << " ";
        }
        cout << "\n";
    }

        return 0;
}
