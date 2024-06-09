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

	int n;
	cin >> n;
	cin.ignore();

	string s;
	getline(cin, s);

	vector<string> arr;
	stringstream ss(s);
	string temp;
	while (ss >> temp) {
		arr.push_back(temp);
	}

	string buffer;
	for (int i = 0; i < arr.size(); ++i) {
		if (buffer.size() + arr[i].size() <= n) {
			buffer += arr[i] + " ";
		}
		else {
			cout << buffer << "\n";
			buffer.clear();
			buffer += arr[i] + " ";
		}
	}
	cout << buffer << "\n";

	return 0;
}