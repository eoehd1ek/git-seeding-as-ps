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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int k;
		cin >> k;
		set<int> students;
		for (int i = 0; i < k; ++i) {
			int x;
			cin >> x;
			students.insert(x);
		}

		int n;
		cin >> n;
		int best_time = INF;
		int best_student = 0;
		int certifications = 0;
		for (int i = 0; i < n; ++i) {
			int num, h, m;
			cin >> num >> h >> m;
			if (students.find(num) == students.end()) continue;
			if (h == -1 && m == -1) continue;

			if ((h < 6) || (h == 6 && m == 0)) {
				certifications += 1;
			}

			int time = h * 60 + m;
			if (time < best_time) {
				best_time = time;
				best_student = num;
			}
		}
		cout << best_student << " " << certifications << "\n";
	}

	return 0;
}