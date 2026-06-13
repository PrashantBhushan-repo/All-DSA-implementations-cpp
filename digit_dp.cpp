// #include <bits/stdc++.h>
// using namespace std;

// class solution
// {
// public:
//     long long target;
//     string st;
//     int sz;
//     vector<vector<long long>> memo;

//     solution() { }

//     long long dfs(int pos, int sum, int tight)
//     {
//        if(sum>target) return 0;

//         if (pos == st.size())
//             return sum == target;
//         if (!tight && memo[pos][sum] != -1)
//             return memo[pos][sum];
//         int limit = tight ? st[pos] - '0' : 9;
//         long long ways = 0;
//         for (int d = 0; d <= limit; d++)
//         {
//             int ntight = (tight && (d == limit));

//             ways += dfs(pos + 1, sum + d, ntight);
//         }

//         if (!tight)
//             memo[pos][sum] = ways;

//         return ways;
//     }

//     long long countdigitsum(long long N, int tgt)
//     {
//         st = to_string(N);
//         target = tgt;
//            sz=st.size();
//            int maxsum=sz*9;

//            if(tgt>maxsum) return 0;

//         memo.assign(sz+ 1, vector<long long>(maxsum + 1, -1));

//         return dfs(0, 0, 1);
//     }
// };

// main()
// {

//     solution sol;
//     cout << "enter N" << endl;

//     long long N;

//     cin >> N;

//     cout << "enter target value" << endl;
//     long long target;
//     cin >> target;

//     cout << sol.countdigitsum(N, target);

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int target;
    string st;
    int sz;
    vector<vector<long long>> memo;

    Solution() {}

    long long dfs(int pos, int sum, int tight)
    {
        if (sum > target) 
            return 0;

        if (pos == sz)
            return (sum == target);

        if (!tight && memo[pos][sum] != -1)
            return memo[pos][sum];

        int limit = tight ? (st[pos] - '0') : 9;
        long long ways = 0;

        for (int d = 0; d <= limit; d++)
        {
            // MUST match exact digit of N (not limit)
            int ntight = tight && (d == (st[pos] - '0'));
            ways += dfs(pos + 1, sum + d, ntight);
        }

        if (!tight)
            memo[pos][sum] = ways;

        return ways;
    }

    long long countDigitSum(long long N, int tgt)
    {
        st = to_string(N);
        target = tgt;
        sz = st.size();

        int maxSum = sz * 9;
        if (target > maxSum) 
            return 0;

        memo.assign(sz, vector<long long>(maxSum + 1, -1));

        return dfs(0, 0, 1);
    }
};

int main()
{
    Solution sol;

    long long N;
    int target;

    cout << "Enter N: ";
    cin >> N;

    cout << "Enter target digit sum: ";
    cin >> target;

    cout << sol.countDigitSum(N, target);

    return 0;
}
