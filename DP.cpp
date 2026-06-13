


// LIS:-




#include<bits/stdc++.h>

using namespace std;


// class Solution {
//   public:

//   int n;

// vector<vector<int>> dp;


// int f(vector<int> &arr,int i,int index)
// {
//       if(i==n) return 0;

//       if(dp[i][index+1]!=-1) return dp[i][index+1];
      
//       int skip=f(arr,i+1,index);
      
//       int take=0;
      
//       if(index==-1 || arr[i]>arr[index])
//         take=f(arr,i+1,i);
        
        
//         return dp[i][index+1]=max(take,skip);
      
// }
 
//    void getLIS(vector<int>& arr) {
        
//           n=arr.size();

      
//         dp.assign(n+1,vector<int>(n+1,0));
        
//       int ans=  f(arr,0,-1);
//       cout<<"LCS:"<<ans<<endl;
         
//          for(int i=0;i<dp.size();i++)
//          {
//              for(int j=0;j<dp[0].size();j++)
//              {
//                 if(dp[i][j]!=-1)
//                  cout<<dp[i][j]<<" ";
//              }
//              cout<<endl;
//          }
        
//     }
// };


// int main()
// {
//     Solution s;

//     vector<int> arr={10,20,3,41,40};
//     s.getLIS(arr);

// }




#include <bits/stdc++.h>

using namespace std;

/*class Solution {
  public:
    int n;
    vector<vector<int>> dp;

    int f(vector<int> &arr, int i, int index) {
        if (i == n) return 0;

        if (dp[i][index+1] != -1) 
            return dp[i][index+1];

        int skip = f(arr, i+1, index);
        int take = 0;

        if (index == -1 || arr[i] > arr[index])
            take = 1 + f(arr, i+1, i);   // ✅ added +1

        return dp[i][index+1] = max(take, skip);
    }

    void getLIS(vector<int>& arr) {
        n = arr.size();
        dp.assign(n+1, vector<int>(n+1, -1));   // ✅ initialize with -1

        int ans = f(arr, 0, -1);
        cout << "LIS: " << ans << endl;

        // Print dp table
        for (int i = 0; i < dp.size(); i++) {
            for (int j = 0; j < dp[0].size(); j++) {
                if (dp[i][j] != -1)
                    cout << dp[i][j] << " ";
                else
                    cout << ". ";
            }
            cout << endl;
        }
    }
};

int main() {
    Solution s;
    vector<int> arr = {10, 20, 3, 41, 40};
    s.getLIS(arr);
}
*/





class Solution 
{
    public:
    vector<vector<int>> memo;
    int n;
    int f(vector<int> &arr ,int i,int previndex)
    {
           if(n==i) return memo[i][previndex+1]=0;
           if(memo[i][previndex+1]!=INT_MIN) return memo[i][previndex+1];
          int skip= f(arr,i+1,previndex);
          int take=0;

           if(previndex==-1 || (arr[i]%arr[previndex]==0))
           take=1+ f(arr,i+1,i);

           return memo[i][previndex+1]=take> skip ? take : skip;
    }
};

int main()
{
    Solution s;
    vector<int> arr={1,4,7,5,10,20};
    
    s.n=arr.size();
    s.memo.assign(s.n+1,vector<int>(s.n,INT_MIN));
    sort(arr.begin(),arr.end());
    int LDS=s.f(arr,0,-1);
    cout<<"LDS:"<<LDS<<endl;

    for(int i=0;i<s.n+1;i++)
    {
        for(int j=0;j<s.n;j++)
        {
            if(s.memo[i][j]==INT_MIN)
            cout<<"."<<" ";
            else
            cout<<s.memo[i][j]<<" ";
        }
        cout<<endl;
    }


}

