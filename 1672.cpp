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


	char table['Z']['Z'];
	table['A']['A'] = 'A';
	table['A']['G'] = 'C';
	table['A']['C'] = 'A';
	table['A']['T'] = 'G';

	table['G']['A'] = 'C';
	table['G']['G'] = 'G';
	table['G']['C'] = 'T';
	table['G']['T'] = 'A';

	table['C']['A'] = 'A';
	table['C']['G'] = 'T';
	table['C']['C'] = 'C';
	table['C']['T'] = 'G';

	table['T']['A'] = 'G';
	table['T']['G'] = 'A';
	table['T']['C'] = 'G';
	table['T']['T'] = 'T';

	int n;
	cin >> n;

	string s;
	cin >> s;

	char result = s.back();
	for (int i = s.size() - 2; i >= 0; i--) {
		result = table[result][s[i]];
	}
	
	cout << result;

	return 0;
}