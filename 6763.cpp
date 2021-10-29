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

	
	int limit, speed;
	cin >> limit >> speed;

	int over = speed - limit;

	if (over > 30) {
		cout << "You are speeding and your fine is $500.";
	}
	else if (over > 20) {
		cout << "You are speeding and your fine is $270.";
	}
	else if (over > 0) {
		cout << "You are speeding and your fine is $100.";
	}
	else {
		cout << "Congratulations, you are within the speed limit!";
	}

	return 0;
}