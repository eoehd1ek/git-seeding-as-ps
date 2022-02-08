#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void make_array(vector<int>& arr, const vector<int>& reference) {
	for (int i = 0; i < reference.size(); i++) {
		int sum = 0;
		for (int j = i; j < reference.size(); j++) {
			sum += reference[j];
			arr.push_back(sum);
		}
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


	int t;
	cin >> t;

	int n;
	cin >> n;
	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int> sum_a;
	make_array(sum_a, a);
	sort(sum_a.begin(), sum_a.end());

	int m;
	cin >> m;
	vector<int> b(m);
	for (int i = 0; i < m; i++) {
		cin >> b[i];
	}
	vector<int> sum_b;
	make_array(sum_b, b);
	sort(sum_b.begin(), sum_b.end());

	ll result = 0;
	for (int a_value : sum_a) {
		int find = t - a_value;
		result += upper_bound(sum_b.begin(), sum_b.end(), find) - lower_bound(sum_b.begin(), sum_b.end(), find);
	}

	cout << result;

	return 0;
}