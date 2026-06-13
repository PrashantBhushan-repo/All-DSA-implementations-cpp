

#include <bits/stdc++.h>

using namespace std;

// alic (0,0)  i+1,j  or i+1,j+1 or i+1,j-1
//  bob (0,c-1)
// class solution
// {
// public:
//     int n, m;

//     int f(int r, int c1, int c2, vector<vector<int>> &grid)
//     {
//         if (r >= n || c1 >= m || c1 < 0 || c2 >= m || c2 < 0)
//             return 0;
// if(r)

//             int ans=0;

//             for(int j1=-1;j1<=1;j1++){

//             }

//     }

//     int collectchocolate(vector<vector<int>> &grid)
//     {
//         n = grid.size();
//         m = grid[0].size();

//         return f(0, 0, m - 1, grid); // r,c1,c2,grid
//     }
// };

/*class soution
{
public:
    int MOD = 1e9 + 7;
    long long total_sum = 0;
    vector<vector<long long >> memo;

    int f(int i, int n, int diff, vector<int> &arr, long long sum)
    {
        if (i == n && abs(2 * sum - total_sum) == diff)
            return 1;
        if (i >= n)
            return 0;
        if (memo[i][sum] != -1)
            return memo[i][sum];

        int take = f(i + 1, n, diff, arr, sum + arr[i]);
        int skip = f(i + 1, n, diff, arr, sum);

        return memo[i][sum]=(take % MOD + skip % MOD) % MOD;
    }

    int countPartitions(int n, int diff, vector<int> &arr)
    {

        for (auto num : arr)
            total_sum += num;

        memo.assign(n, vector<long long>(total_sum+1, -1));

        return f(0, n, diff, arr, 0);
    }
};*/
class soution
{
public:
    int MOD = 1e9 + 7;

    int countPartitions(int n, int diff, vector<int> &arr)
    {
        long long total_sum = 0;
        for (auto num : arr)
            total_sum += num;

            int target= (total_sum+diff)/2;

            vector<vector<long long >> dp(n+1,vector<long long>(total_sum+1,0));
           dp[0][0]=1;
            for(int i=1;i<=n;i++){
                for(int sum=1;sum<=total_sum;sum++){
                    


                  long long  skip=dp[i-1][sum];

                    long long take=0;

                    if(sum>=arr[i-1]){
                        take=dp[i-1][sum-arr[i-1]];
                    }

                   dp[i][sum]=(skip+ take)%MOD;
                }
            }

            return dp[n][target];
            
    }
};
