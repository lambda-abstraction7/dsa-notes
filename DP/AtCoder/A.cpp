#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <cmath>

using namespace std;

void fastio() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int jazzzy(int idx, vector<int> &h, vector<int> &dp)
{
    if(idx == 0) return 0;
    if(dp[idx] != -1) return dp[idx];

    int left = jazzzy(idx - 1,h, dp) +abs(h[idx] - h[idx - 1]);
    int right = INT_MAX;
    if (idx > 1) right = jazzzy(idx - 2, h, dp) + abs(h[idx] - h[idx - 2]);
    return dp[idx] = min(left, right);
}

int main() 
{
    fastio();
    int tc = 1;
    // cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector <int> h(n);
        for(int i = 0; i < n;++i) cin >> h[i];
        vector<int> dp(n, -1);
        cout<< jazzzy(n-1, h, dp)<< "\n";
    }
    return 0;
}
