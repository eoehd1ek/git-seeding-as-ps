#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 4000;

int get_mode_num(const vector<int>& arr) {
	vector<int> posi(LIMIT + 5);
	vector<int> nega(LIMIT + 5);

	// 등장 횟수를 배열에 저장
	for (int i : arr) {
		if (i >= 0) {
			posi[i]++;
		}
		else {
			nega[-i]++;
		}
	}

	// 최대 등장 횟수 구하기
	int max_count = max(*max_element(posi.begin(), posi.end()), *max_element(nega.begin(), nega.end()));

	// 최대 등장 횟수 번호만 추리기
	vector<int> result;
	for (int i = LIMIT; i > 0; i--) {
		if (nega[i] == max_count) {
			result.push_back(-i);
		}
	}
	for (int i = 0; i <= LIMIT; i++) {
		if (posi[i] == max_count) {
			result.push_back(i);
		}
	}

	// 결과 반환
	if (result.size() == 1) {
		return result.front();
	}
	else {
		return result[1];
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


	int n;
	cin >> n;

	ll sum = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
	}

	sort(arr.begin(), arr.end());

	int avg = round(sum / (double)n);
	int mid_num = arr[n / 2];
	int mode_num = get_mode_num(arr);
	int midrange_num = arr.back() - arr.front();

	cout << avg << "\n";
	cout << mid_num << "\n";
	cout << mode_num << "\n";
	cout << midrange_num << "\n";

	return 0;
}