#define _CRT_SECURE_NO_WARNINGS

#define _USE_MATH_DEFINES

#include <bits/stdc++.h>

typedef long long ll;

typedef unsigned long long ull;

using namespace std;

const ll INF = 987'654'321;

int main() {

#ifndef ONLINE_JUDGE

	freopen("input.txt", "r", stdin);	freopen("output.txt", "w", stdout);

#endif

	ios::sync_with_stdio(false);

	cin.tie(0);

	cout.tie(0);

    int n,m;

    cin >>n>>m;

    vector<ll> arr(n);

    for(int i =0; i<n;++i){

        cin >> arr[i];

    }

    sort(arr.begin(), arr.end());

    

    bool is_zero = false;

    vector<ll> mul;

    for(int i =0; i<m;++i){

        ll x;

        cin>> x;

        if(x == 0) {

            is_zero = true;

            continue;

            }

        mul.push_back(x);

    }

    

    ll result = 0;

    for(int i =0; i< n;++i){

        result += arr[i];

        }

    for(int i = 0; i<mul.size();++i){

        result *= mul[i];

        }

    cout << result << "\n";

    

	return 0;

}