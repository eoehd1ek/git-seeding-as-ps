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


	double l;
	int n;
	cin >> l >> n;
	// 상대 코치 학생의 젤 빠른 학생의 시간
	double time;
	cin >> time;

	string result = "DOOMED";
	for (int i = 0; i < n; ++i) {
		double a, b;
		cin >> a >> b;
		double my_crew_time = l / a + l / b;
		if (my_crew_time < time) {
			result = "HOPE";
		}
	}
	cout << result << "\n";

	return 0;
}