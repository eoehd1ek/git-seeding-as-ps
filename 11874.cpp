#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_num(int n){
	int result = 0;
	while(n > 0) {
		result += n % 10;
		n /= 10;
	}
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

	
	int l, d, x;
	cin >> l >> d>> x;
	
	int n = 0;
	for(int i = l; i <= d; ++i) {
		if(get_num(i) == x) {
			n = i;
			break;
		}
	}
	
	int m = 0;
		for(int i = d; i >= l; --i) {
		if(get_num(i) == x) {
			m = i;
			break;
		}
	}
	
	cout << n << "\n" << m << "\n";
	return 0;
}