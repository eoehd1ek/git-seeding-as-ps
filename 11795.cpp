#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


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
	vector<int> arr(3);
	for(int i = 0; i < n; ++i) {
		int min_set = INF;
		for(int j = 0 ; j < arr.size(); ++j){
			int x;
			cin >> x;
			arr[j] += x;
			min_set = min(min_set , arr[j]);
		}
		
		if(min_set >= 30) {
			cout << min_set << "\n";
			for(int j = 0 ; j < arr.size(); ++j){
				arr[j] -= min_set;
			}
		}
		else {
			cout << "NO" << "\n";
		}
	}

	return 0;
}