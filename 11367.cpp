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
		string name;
		int score;
		cin >> name >> score;

		string grade = "F";
		if (score >= 97) {
			grade = "A+";
		}
		else if (score >= 90) {
			grade = "A";
		}
		else if (score >= 87) {
			grade = "B+";
		}
		else if (score >= 80) {
			grade = "B";
		}
		else if (score >= 77) {
			grade = "C+";
		}
		else if (score >= 70) {
			grade = "C";
		}
		else if (score >= 67) {
			grade = "D+";
		}
		else if (score >= 60) {
			grade = "D";
		}

		cout << name << " " << grade << "\n";
	}

	return 0;
}