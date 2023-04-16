#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int convert(int n) {
	int len = to_string(n).size();
	int digit = 0;
	while (n > 0) {
		digit += n % 10;
		n /= 10;
	}
	int result = len * digit;
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int a, b;
	cin >> a >> b;

	int convert_a = convert(a);
	int convert_b = convert(b);
	int result = 0;
	if (convert_a > convert_b) {
		result = 1;
	}
	else if (convert_a < convert_b) {
		result = 2;
	}
	cout << result << "\n";

	return 0;
}