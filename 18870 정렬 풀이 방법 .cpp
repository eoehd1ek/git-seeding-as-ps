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


	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	vector<int> sort_arr(arr);
	sort(sort_arr.begin(), sort_arr.end());
	auto delete_start_it = unique(sort_arr.begin(), sort_arr.end());
	sort_arr.erase(delete_start_it, sort_arr.end());

	for (int i = 0; i < n; i++) {
		cout <<
			lower_bound(sort_arr.begin(), sort_arr.end(), arr[i]) - sort_arr.begin()
			<< " ";
	}

	return 0;
}