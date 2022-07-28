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


	int n, m;
	cin >> n >> m;

	map<string, int> dict;
	// 학생 선택
	for (int i = 0; i < n; i++) {
		string a, b, c;
		cin >> a >> b >> c;

		dict[string({ a[0],b[0], c[0] })]++;
		dict[string({ '-' , b[0] , c[0] })]++;
		dict[string({ a[0] , '-' , c[0] })]++;
		dict[string({ a[0] , b[0] , '-' })]++;
		dict[string({ '-' , '-' ,c[0] })]++;
		dict[string({ '-' , b[0] , '-' })]++;
		dict[string({ a[0] , '-' , '-' })]++;
		dict[string({ '-' , '-' , '-' })]++;
	}

	// 질의
	for (int i = 0; i < m; i++) {
		string a, b, c;
		cin >> a >> b >> c;

		int result = dict[string({ a[0] , b[0] , c[0] })];
		cout << result << "\n";
	}

	return 0;
}