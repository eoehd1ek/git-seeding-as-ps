#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_gcd(int a, int b) {
	return (b ? get_gcd(b, a % b) : a);
}

vector<int> get_divisor(int n) {
	vector<int> divisor;
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0) {
			divisor.push_back(i);
			divisor.push_back(n / i);
		}
	}
	// 1부터 시작하지 않았으니 n 직접 추가
	divisor.push_back(n);

	// 중복 제거
	sort(divisor.begin(), divisor.end());
	divisor.erase(unique(divisor.begin(), divisor.end()), divisor.end());

	return divisor;
}

void print(const vector<int>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		cout << arr[i] << " ";
	}
	cout << "\n";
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

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int gcd = arr[1] - arr[0];
	for (int i = 2; i < n; i++) {
		gcd = get_gcd(gcd, arr[i] - arr[i - 1]);
	}

	vector<int> result = get_divisor(gcd);
	print(result);

	return 0;
}