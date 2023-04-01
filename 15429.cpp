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

	
	int tc;
	cin >> tc;
	while(tc-- > 0) {
		int n;
		cin >> n;
		vector<int> arr(n + 1);
		for(int i = 1; i <= n; ++i){
			cin >> arr[i];
		}
		
		int result = 0;
		vector<int> p(n+1);
		for(int i = 1; i <= n - 1; ++i){
			if(arr[i] + 1 != arr[i+1]) {
				p[i] += 1;
				p[i+1] += 1;
			}
		}
		
		for(int i = 1; i <= n; ++i) {
			if(p[i] == 2){
				result = i;
			}
		}
		
		if(p[1] == 1 && result == 0){
			result = 1;
		}
		if(p[n] == 1 && result == 0){
			result = n;
		}
		
		cout << result << "\n";
	}

	
	return 0;
}