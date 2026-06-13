#include <bits/stdc++.h>

using namespace std;

struct fenwick
{
    int n;
    vector<long long> bit;

    fenwick(int n)
    {
        this->n = n;
        bit.assign(n + 1, 0);
    }

    void add(int i, long long val)
    {
        while (i <= n)
        {
            bit[i] += val;
            i += (i & (-i));
        }
    }

    long long sum(int i)
    {
        long long s = 0;

        while (i > 0)
        {
            s += bit[i];
            i -= (i & (-i));
        }
        return s;
    }
    long long range_sum(int l,int r)
    {
        return sum(r)-sum(l-1);
    }

    //build fanwick tree using array of n eellent :-

    fenwick(vector<long long> &a)
    {
        this->n= a.size();
        bit.assign(n + 1, 0);
        for (int i = 1; i <= n; i++)
        {
            add(i, a[i - 1]);
        }
    }

   void prnt()
   {
      for(int i=1;i<=n;i++)
      cout<<bit[i]<<" ";
   }
  void prefix_sum()
  {
       for(int i=1;i<=n;i++)
       cout<<sum(i)<<" ";
  }


  // code for bianry uplifing : i.e search for lowwerbound of target value:-

    // for that we try to find index i where sum(i) < target then for req_index we will do i+1

int find(long long target)
{
    int curr_idx=0;
    int prev_sum=0;

    for(int i=log2(n);i>=0;i--)
    {
        int next_idx=curr_idx+(1<<i);
        if( next_idx<=n && prev_sum+bit[next_idx]<target)
        {
             curr_idx=next_idx;
             prev_sum+=bit[curr_idx];

        }

        
    }

    return curr_idx +1;
}


};

int main() {
    vector<long long> arr = {1,0,2,1,1,3,0,4,2,5,2,2,3,1,0,2};
 
    fenwick ft(arr);  // build from array

   cout<<ft.find(27)<<endl;
      //this->ft.n=arr.size();

    cout<<endl;

    ft.prnt();

    cout<<"printing of prfix suM:-"<<endl;


    ft.prefix_sum();

    cout<<endl;
     
    cout << ft.sum(3) << "\n";         // prefix sum [1..3] = 1+2+3 = 6
    cout << ft.range_sum(2, 4) << "\n"; // range sum [2..4] = 2+3+4 = 9

    ft.add(3, 10); // add 10 at index 3 → arr[3] becomes 13

    cout << ft.sum(3) << "\n";         // prefix sum now 1+2+13 = 16
    cout << ft.range_sum(2, 4) << "\n"; // = 2 + 13 + 4 = 19
}
