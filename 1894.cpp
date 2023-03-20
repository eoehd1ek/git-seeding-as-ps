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


	const int n = 4;
	vector<pair<double, double>> arr(n);
	pair<double, double> p1;
	while(cin >> p1.first >> p1.second) {
		arr[0] = p1;
		for(int i = 1; i < n; ++i) {
			cin >> arr[i].first >> arr[i].second;
		}
		sort(arr.begin(), arr.end());
		
		pair<double, double> duple;
		for(int i = 0 ; i < n - 1; ++i){
			if(arr[i] == arr[i+1]) {
				duple = arr[i];
				break;
			}
		}
		
		vector<pair<double, double>> else_point;
		for(int i =0 ; i < n; ++i) {
			if(arr[i] != duple) {
				else_point.push_back(arr[i]);
			}
		}
		
		pair<double, double> result = else_point[0];
		result.first += else_point[1].first - duple.first;
		result.second += else_point[1].second -duple.second;
	
		cout.precision(3);
		cout << fixed;
		cout << result.first << " " << result.second << "\n";
	}

	return 0;
}