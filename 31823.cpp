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

    
    int n, m;
    cin >> n >> m;
    set<int> diff_cnt;
    vector<pair<int, string>>result_set(n);
    for(int i =0 ; i < n; ++ i ) {
            int result = 0;
            int current = 0;
        for(int j = 0; j < m; ++ j ){
            char c;
            cin >> c;
            if (c == '.') {
                current += 1;
            } else {
                current = 0;
            }
            result = max(result, current);
        }
        result = max(result, current);
        result_set[i].first = result;
        cin >> result_set[i].second;
        diff_cnt.insert(result);
    }
    cout << diff_cnt.size()<<"\n";
    for(const pair<int, string>& p: result_set){
        cout << p.first << " " << p.second<<"\n";
    }
	return 0;
}
