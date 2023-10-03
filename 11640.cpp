#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	string name;
	double g, per;
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n, a, b;
		cin >> n >> a >> b;

		double st_gram = 0;
		vector<Node> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i].name >> arr[i].g >> arr[i].per;
			if (arr[i].per == 100) {
				st_gram = arr[i].g;
			}
		}
		st_gram = st_gram / a * b;

		cout << "Recipe # " << current_tc << "\n";
		for (int i = 0; i < n; ++i) {
			double result = st_gram / 100 * arr[i].per;
			cout << arr[i].name << " ";
			cout.precision(1);
			cout << fixed;
			cout << result << "\n";
		}
		cout << "----------------------------------------" << "\n";
	}

	return 0;
}