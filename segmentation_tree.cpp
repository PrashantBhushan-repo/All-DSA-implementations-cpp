

// segmentiation tree implemention :-

/*#include <bits/stdc++.h>

using namespace std;

vector<int> arr(100000, 0);
vector<int> seg(4 * arr.size(), 0);

void build(int idx, int low, int high)
{
    if (low == high)
    {
        seg[idx] = arr[low];
        return;
    }

    int mid = (low + high) / 2;

    build(2 * idx + 1, low, mid);
    build(2 * idx + 2, mid + 1, high);

    seg[idx] = max(seg[2 * idx + 1], seg[2 * idx + 2]);
}
int query(int idx,int l, int r, int L, int R)
{
     if(L<=l && R<=r)
     return seg[idx];

     if(r<L || l>R)  return INT_MAX;

     int mid=(L+R)/2;

     int left=query(2*idx+1,l,r,L,mid);
     int right=query(2*idx+2,l,r,mid+1,R);

     return max(left,right);
}

int main()
{
    int n;
    cout << "enter value of n: no of array elements" << endl;

    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    build(0, 0, n - 1); // index,low,heigh

    // query:-

    cout << "enter no of query u wanted to search:-" << endl;
    int q;
    cin >> q;
    cout << "form here onwards start entering value of l and r:-" << endl;
    while (q--)
    {
        int l, r;
        cin >> l >> r;

        query(0, l, r, 0, n - 1);
    }
}*/

// soij Question:-

// Q link:  https://www.spoj.com/problems/GSS1/

#include <bits/stdc++.h>
using namespace std;

struct node
{
    long long sum, pref, suff, best;
};

vector<node> seg;

vector<long long> arr;

node merze(node left, node right)
{
    node res;

    res.sum = left.sum + right.sum;

    res.pref = max(left.pref, left.sum + right.pref);
    res.suff = max(right.suff, right.sum + left.suff);

    res.best = max({left.best, right.best, left.suff + right.pref});

    return res;
}
void build(int idx, int left, int right)
{
    if (left == right)
    {
        long long x = arr[left];
        seg[idx] = {x, x, x, x};
        return;
    }

    int mid = (left + right) / 2;

    build(2 * idx + 1, left, mid);
    build(2 * idx + 2, mid + 1, right);

    seg[idx] = merze(seg[2 * idx + 1], seg[2 * idx + 2]);
}

node query(int idx, int low, int high, int l, int r)
{
    if (low >= l && high <= r)
        return seg[idx];

    int mid = (low + high) / 2;

    if (r <= mid)
        return query(2 * idx + 1, low, mid, l, r);
    if (l > mid)
        return query(2 * idx + 2, mid + 1, high, l, r);

    node left = query(2 * idx + 1, low, mid, l, r);
    node right = query(2 * idx + 2, mid + 1, high, l, r);

    return merze(left, right);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    arr.resize(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    seg.resize(4 * n);
    build(0, 0, n - 1);

    int M;
    cin >> M;

    while (M--)
    {
        int xi, yi;
        cin >> xi >> yi;

        xi--;
        yi--; // spoj is 1 based-idx

        cout << query(0, 0, n - 1, xi, yi).best << endl;
    }

    return 0;
}
