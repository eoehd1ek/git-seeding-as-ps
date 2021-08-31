#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


void print_vector(const vector<int>& arr) {
	for (int i : arr) {
		cout << i+1 << " ";
	}
	cout << "\n";
}

void combin(int size, int to_pick, vector<int>& arr) {
	if (to_pick == 0) {
		print_vector(arr);
		return;
	}
	int small_set = arr.empty() ? 0 : arr.back() + 1;
	for (int i = small_set; i < size; i++) {
		arr.push_back(i);
		combin(size, to_pick - 1, arr);
		arr.pop_back();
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

	int n, m;
	cin >> n >> m;
	
	vector<int> arr;
	combin(n, m, arr);

	return 0; 
}