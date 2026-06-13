#include <bits/stdc++.h>

using namespace std;

// find C(n,r) for samll n value  // use mostly where many query with small n values:-
// tc: O(n^2)  sc: O(n^2)

/*long long c[10001][10001];

void build ()
{
     for(int i=0;i<10001;i++)
     {
        c[i][0]=c[i][i]=1;
        for(int j=1;j<i;j++)
        {
            c[i][j]=c[i-1][j-1] +c[i-1][j];
        }
     }
}

int main()
{
    build();
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

// use to find C(n,r)  for large value of n:-
// tc: O(2*N + ln(N))
// sc: O(2*N)
// for each quary O(1)

// best for mod prime when have many query

/*const int N = 300005;
const int MOD = 1e9 + 7;

long long fact[N], invfact[N];

// fast expo

long long power(long long b, long long p)
{
    long long res = 1;

    while (p)
    {
        if (p & 1)
            res = res * b % MOD;

        b = b * b % MOD;

        p >>= 1;
    }
    return res;
}

void precompute()
{
    fact[0] = 1;
    for (int i = 1; i < N; i++)
        fact[i] = fact[i - 1] * i % MOD;

    invfact[N - 1] = power(fact[N - 1], MOD - 2);
    for (int i = N - 2; i >= 0; i--)
        invfact[i] = invfact[i + 1] * (i + 1) % MOD;
}

long long ncr(long long n, long long r)
{
    if (r < 0 || r > n)
        return 0;

    return fact[n] * invfact[r] % MOD * invfact[n - r] % MOD;
}
int main()
{
    precompute();
    cout << ncr(10, 2);

    return 0;
}*/





// best for single ncr  n<1e7 , use for single query

//  tc: O(r *ln(MOD))
//sc : O(1)
const int MOD=1e9 +7;
long long power(long long b,long long p)
{
    long long res=1;

    while(p)
    {
        if(p&1)
        res=res*b%MOD;

        b=b*b%MOD;
        p>>=1;
    }
    return res;
}
long long ncr(long long n,long long r)
{
    if(r>n) return 0;
    if(r>n-r) r=n-r;
    long long ans=1;
     for(int i=1;i<=r;i++)
     {
                ans =ans*(n-i+1)%MOD;

                ans=ans*power(i,MOD-2)%MOD;
     }

     return ans;
}

int main()
{
    cout<<ncr(10,2)<<endl;

    return 0;
}