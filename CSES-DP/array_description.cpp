#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define MOD int(1e9 + 7)

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    vector<vector<long long>> dp(n + 1, vector<long long>(m + 2, 0));

    // dp[i][x] = number of distinct arrays till index i, given that arr[i] = x

    //  separately handle i = 0
    for (int x = 1; x <= m; x++)
    {
        if (arr[0] == 0 || arr[0] == x)
            dp[0][x] = 1;
    }

    for (int i = 1; i < n; i++)
    {
        for (int x = 1; x <= m; x++)
        {
            if (arr[i] == 0 || arr[i] == x)
            {
                dp[i][x] = (dp[i - 1][x - 1] + dp[i - 1][x] + dp[i - 1][x + 1]) % MOD;
            }
        }
    }

    int ans = 0;
    for (int x = 1; x <= m; x++)
    {
        ans = (ans + dp[n - 1][x]) % MOD;
    }

    cout << ans << endl;
    return 0;
}