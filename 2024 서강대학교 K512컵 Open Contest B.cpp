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
    
    
    int n, q;
    cin >> n >> q;
    set<int> st;
    while(q-- > 0) {
        int cmd;
        cin >> cmd;
        if (cmd == 1) {
            int x;
            cin >>x;
            st.insert(x);
        } else if (cmd == 2) {
            int x;
            cin >>x;
            st.erase(x);
        } else if (cmd == 3) {
            int result = n - st.size();
            cout << result << "\n";
        }                                            
   }
    
	return 0;
}