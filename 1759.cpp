#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int l, c;
int vowel = 0;
int consonant = 0;
vector<char> arr;
vector<char> result;

void print() {
	if (vowel >= 1 && consonant >= 2) {
		for (char i : result) {
			cout << i;
		}
		cout << "\n";
	}
}

void dfs(int start_i, int depth) {
	if (depth == l) {
		print();
		return;
	}

	for (int i = start_i; i < c; i++) {
		char c = arr[i];
		bool is_vowel = false;
		if (c == 'a' || c == 'i' ||c == 'u' ||c == 'e' ||c == 'o') {
			is_vowel = true;
			vowel++;
		}
		else {
			consonant++;
		}
		result[depth] = arr[i];
		dfs(i + 1, depth + 1);
		if (is_vowel) {
			vowel--;
		}
		else {
			consonant--;
		}
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	
	cin >> l >> c;

	arr = vector<char>(c);
	result = vector<char>(l);

	for (int i = 0; i < c; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	dfs(0, 0);

	return 0;
}