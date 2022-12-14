#define	_CRT_SECURE_NO_WARNINGS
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


	int n, k;
	cin >> n >> k;

	string s;
	cin >> s;

	stringstream ss(s);
	string token;
	vector<int> arr;
	while (getline(ss, token, ',')) {
		int num = stoi(token);
		arr.push_back(num);
	}

	for (int i = 0; i < k; i++) {
		vector<int> new_arr;
		for (int j = 0; j < arr.size() - 1; j++) {
			new_arr.push_back(arr[j + 1] - arr[j]);
		}
		arr = new_arr;
	}

	// print result 
	for (int i = 0; i < arr.size() - 1; i++) {
		cout << arr[i] << ",";
	}
	cout << arr.back();

	return 0;
}