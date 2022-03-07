#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


int ans, n;
int shark, eat_count;
vector<vector<int>> arr(21, vector<int>(21));
bool visited[21][21];
pair<int, int> xy[] = {
    {-1, 0},
    {0, -1},
    {0, 1},
    {1, 0}
};

void clear(priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>>& q) {
    while(!q.empty()) {
        q.pop(); 
    }
}

void eat(int i, int j, int distance) {
    memset(visited, false, sizeof(visited));
    ans += distance;
    arr[i][j] = 0 ;
    eat_count++;
    if (shark == eat_count) {
        shark++;
        eat_count = 0;
    }
}

bool can_eat(int i, int j) {
    if (arr[i][j] >= shark || arr[i][j] == 0) {
        return false;
    }
    return true;
}

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n  || arr[i][j] > shark || visited[i][j]) {
        return false;
    }
    return true;
}

void bfs(int si, int sj) {
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
    q.push({0, {si, sj}});
    visited[si][sj] = true;
    
    while(!q.empty()) {
    	int dis = q.top().first;
        int i = q.top().second.first;
        int j = q.top().second.second;
        q.pop();
        
        if(can_eat(i, j)) {
            eat(i, j, dis);
            clear(q);
            q.push ({0, {i, j}});
            continue;
        }        
        
        for (int k = 0; k < 4; k++) {
            int ii = i + xy[k].first;
            int jj = j + xy[k].second;
            
            if (able(ii, jj)) {
                q.push({dis + 1, {ii, jj}});
                visited[ii][jj] = true;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ans = 0;
    eat_count = 0;
    shark = 2;
    int si, sj;
    cin >> n;
    for(int i =0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> arr[i][j];
            if(arr[i][j] == 9) {
                si = i;
                sj = j;
                arr[i][j] = 0;
            }
        }
    }

    bfs(si, sj);

    cout << ans;
    
    return 0;
}