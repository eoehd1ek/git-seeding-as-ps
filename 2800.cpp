#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string s;
vector<string> result;
int except_arr[11];
vector<pair<int, int>> bracket_pair;

void preprocess(const string& s) {
	stack<int> st;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == '(') {
			st.push(i);
		}
		else if (s[i] == ')') {
			bracket_pair.push_back({ st.top(), i });
			st.pop();
		}
	}
}

void make_string(int arr_size) {
	if (arr_size == 0) return;
	string candidate;
	for (int i = 0; i < s.size(); i++) {
		bool is_continue = false;;
		for (int j = 0; j < arr_size; j++) {
			if (i == bracket_pair[except_arr[j]].first || i == bracket_pair[except_arr[j]].second) {
				is_continue = true;
				break;
			}
		}
		if (is_continue) continue;
		candidate += s[i];
	}
	result.push_back(candidate);
}

void dfs(int depth, int arr_size) {
	if (depth >= bracket_pair.size()) {
		make_string(arr_size);
		return;
	}

	dfs(depth + 1, arr_size);
	except_arr[arr_size] = depth;
	dfs(depth + 1, arr_size + 1);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> s;
	preprocess(s);
	dfs(0, 0);

	sort(result.begin(), result.end());
	result.erase(unique(result.begin(), result.end()), result.end());
	for (string result_string : result) {
		cout << result_string << "\n";
	}

	return 0;
}