#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	vector<double>arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	double result = arr[0];
	double dp = arr[0];

	for (int i = 1; i < n; i++) {
		dp = max(dp * arr[i], arr[i]);
		result = max(result, dp);
	}
    
	cout<<fixed;
	cout.precision(3);
	cout << result;
    
	return 0;
}