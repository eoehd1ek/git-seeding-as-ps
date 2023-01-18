#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


char table[129];
void init() {
	table['0'] = '0';
	table['1'] = '1';
	table['2'] = '2';
	table['3'] = '3';
	table['4'] = '4';
	table['5'] = '5';
	table['6'] = '9';
	table['7'] = '7';
	table['8'] = '8';
	table['9'] = '6';
}

string convert(string s) {
	string result;
	for (char c : s) {
		result += table[c];
	}
	return result;
}

bool compare(string a, string b) {
	string convert_a = convert(a);
	string convert_b = convert(b);

	string first = convert_a + convert_b;
	string second = convert_b + convert_a;
	reverse(first.begin(), first.end());
	reverse(second.begin(), second.end());

	return first > second;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	init();

	int n;
	cin >> n;
	vector<string> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end(), compare);

	int long_length_index = 0;
	int length = 0;
	for (int i = n - 1; i >= 0; i--) {
		if (arr[i].size() > length) {
			long_length_index = i;
			length = arr[i].size();
		}
	}

	for (int i = 0; i < n; i++) {
		cout << arr[i];
		if (i == long_length_index) {
			cout << arr[i];
		}
	}

	return 0;
}