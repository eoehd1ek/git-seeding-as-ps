#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Person {
	int yyyy;
	int mm;
	int dd;
	string name;
};

bool compare(const Person& a, const Person& b) {
	if (a.yyyy == b.yyyy) {
		if (a.mm == b.mm) {
			return a.dd < b.dd;
		}
		return a.mm < b.mm;
	}
	return a.yyyy < b.yyyy;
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

	vector<Person> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].name >> arr[i].dd >> arr[i].mm >> arr[i].yyyy;
	}

	sort(arr.begin(), arr.end(), compare);
	cout << arr.back().name << "\n" << arr.front().name;

	return 0;
}