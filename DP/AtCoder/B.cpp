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

int jazzzy(int idx, vector< int > &h, int k, vector< int > &dp)
{
   if (idx == 0) return 0;
   if (dp[idx] != -1) return dp[idx];

   int ans = INT_MAX;
   for (int j = 1; j <= k; ++j)
   {
        if(idx - j >= 0)
        {
            ans = min(ans, jazzzy(idx - j, h, k ,dp) + abs(h[idx] - h[idx - j]));
        }
   }
   return dp[idx] = ans;
}

int main() 
{
    fastio();
    int tc = 1;
    // cin >> tc;
    while (tc--)
    {
        int n; cin >> n;
        int k; cin >> k;
        vector <int> h(n);
        for(int i = 0; i < n;++i) cin >> h[i];
        vector <int> dp(n, -1);
        cout<< jazzzy(n-1, h, k, dp)<< "\n";
    }
    return 0;
}
