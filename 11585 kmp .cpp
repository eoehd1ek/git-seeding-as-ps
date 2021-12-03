#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


ll gcd(ll a, ll b) {
	return b ? gcd(b, a % b) : a;
}

vector<int> get_fail(const string& s) {
	vector<int> fail(s.size());
	for (int i = 1, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != s[j]) {
			j = fail[j - 1];
		}
		if (s[i] == s[j]) {
			fail[i] = ++j;
		}
	}
	return fail;
}

int kmp(const string& s, const string& k) {
	int result = 0;
	vector<int> fail = get_fail(k);
	for (int i = 1, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != k[j]) {
			j = fail[j - 1];
		}
		if (s[i] == k[j]) {
			if (j == k.size() - 1) {
				result++;
				j = fail[j];
			}
			else {
				j++;
			}
		}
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


	int n;
	cin >> n;

	string s;
	for (int i = 0; i < n; i++) {
		char c;
		cin >> c;
		s += c;
	}

	string k;
	for (int i = 0; i < n; i++) {
		char c;
		cin >> c;
		k += c;
	}

	int matching = kmp(s + s, k);
	int g = gcd(matching, n);
	matching /= g;
	n /= g;

	cout << matching << "/" << n;

	return 0;
}