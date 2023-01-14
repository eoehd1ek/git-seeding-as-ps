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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		double area, area_price;
		cin >> area >> area_price;
		double area_fer_price = area / area_price;

		double radius, radius_price;
		cin >> radius >> radius_price;
		double radius_fer_price = (radius * radius * 3.141592) / radius_price;

		if (area_fer_price < radius_fer_price) {
			cout << "Whole pizza";
		}
		else {
			cout << "Slice of pizza";
		}
		cout << "\n";
	}

	return 0;
}