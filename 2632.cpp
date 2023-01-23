#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1000;
int arr_a[LIMIT];
int arr_b[LIMIT];

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int k;
	cin >> k;

	int a_size, b_size;
	cin >> a_size >> b_size;

	// 피자 A 처리
	for (int i = 0; i < a_size; i++) {
		cin >> arr_a[i];
	}
	vector<int> sum_a{ 0 };
	for (int i = 0; i < a_size; i++) {
		int sum = 0;
		for (int j = 0; j < a_size - 1; j++) {
			sum += arr_a[(i + j) % a_size];
			sum_a.push_back(sum);
		}
	}
	int sum = 0;
	for (int i = 0; i < a_size; i++) {
		sum += arr_a[i];
	}
	sum_a.push_back(sum);

	// 피자 B 처리
	for (int i = 0; i < b_size; i++) {
		cin >> arr_b[i];
	}
	vector<int> sum_b{ 0 };
	for (int i = 0; i < b_size; i++) {
		int sum = 0;
		for (int j = 0; j < b_size - 1; j++) {
			sum += arr_b[(i + j) % b_size];
			sum_b.push_back(sum);
		}
	}
	sum = 0;
	for (int i = 0; i < b_size; i++) {
		sum += arr_b[i];
	}
	sum_b.push_back(sum);

	sort(sum_a.begin(), sum_a.end());
	sort(sum_b.begin(), sum_b.end());


	int result = 0;
	for (int a : sum_a) {
		int target = k - a;
		int amount = upper_bound(sum_b.begin(), sum_b.end(), target) -
			lower_bound(sum_b.begin(), sum_b.end(), target);
		result += amount;
	}
	cout << result << "\n";

	return 0;
}