// #include <iostream>
// #include <vector>

// using namespace std;
 
// // Lecture based
// void InsertA(int A[], int n){
//     int i = n;
//     int temp = A[n];
//     while (i > 0 && temp > A[i % 2 == 0 ? (i/2)-1 : i/2]){
//         A[i] = A[i % 2 == 0 ? (i/2)-1 : i/2];
//         i = i % 2 == 0 ? (i/2)-1 : i/2;
//     }
//     A[i] = temp;
// }
 
 
// // STL vector based
// void Insert(vector<int>& vec, int key){
//     // Insert key at the end
//     auto i = vec.size();
//     vec.emplace_back(key);
 
//     // Rearrange elements: Indices are not DRY :-(
//     while (i > 0 && key > vec[i % 2 == 0 ? (i/2)-1 : i/2]){
//         vec[i] = vec[i % 2 == 0 ? (i/2)-1 : i/2];
//         i = i % 2 == 0 ? (i/2)-1 : i/2;
//     }
//     vec[i] = key;
// }
 
// template <class T>
// void Print(T& vec, int n){
//     cout << "Max Heap: [" << flush;
//     for (int i=0; i<n; i++){
//         cout << vec[i] << flush;
//         if (i < n-1){
//             cout << ", " << flush;
//         }
//     }
//     cout << "]" << endl;
// }
 
 
// int main() {
 
//     int a[] = {45, 35, 15, 30, 10, 12, 6, 5, 20, 50};
//     InsertA(a, 9);
//     Print(a, sizeof(a)/sizeof(a[0]));
//     cout << endl;
 
//     // STL based
//     vector<int> v = {45, 35, 15, 30, 10, 12, 6, 5, 20};
//     Print(v, v.size());
//     v.reserve(15);  // Reserve space for 15 elements
 
//     Insert(v, 50);
//     Print(v, v.size());
 
//     return 0;
// }








/*creating heap by insertion , delation of heap and using both i created heap sort*/







// #include<iostream>
// using namespace std;

// void insert(int a[] ,int i )
// {
//     int x;
//    while(i>1 && a[i]>a[i/2])
//    {
//       x=a[i/2];
//        a[i/2]=a[i];
//        a[i]=x;
//        i=i/2;
//    }
// }

//  void  deleate(int a[],int l)
//  {
//   int i=1,j,x,temp;
//        x=a[1];
//       a[1]=a[l];
//       l=l-1;
//       j=2*i;
//       while(j<=l )
//        {
//         if(j<l && a[j]<a[j+1])
//             j=j+1;
//         if(a[i]<a[j])
//         {
//           temp=a[i];
//           a[i]=a[j];
//           a[j]=temp;
//           i=j;
//           j=2*i;
//         }
//          else break;
//        }
//        a[l+1]=x;
      
//  }

// int main()
// {
//     int a[]={0,10,20,30,25,5,40,35};
//     int i,l;
//     for( i=2;i<sizeof(a)/sizeof(a[0]);i++)
//       insert(a,i); 

//       for(i=1;i<sizeof(a)/sizeof(a[0]);i++)
//       cout<<a[i]<<" ";
      
//       cout<<endl;

//         l= sizeof(a)/sizeof(a[0])-1;
//          while(l)
//          {
//           deleate(a,l);
//           l--;
//          }
     
      
//       for(i=0;i<=sizeof(a)/sizeof(a[0])-1;i++)
//       cout<<a[i]<<" ";
//   return 0;

// }






/*creating heap using heapify methofd becz it's faster method than creating heap using insertion method*/



/*self done*/



// #include<iostream>
// using namespace std;
// void hepify(int a[], int l)
// {
//   int i,j,temp,k,m,temp1;
//     i=l/2;
//     j=2*i;
//     while(i>=1 && j<=l)
//     {
//       if(j<l && a[j]<a[j+1])
//       j=j+1;
//       if(a[i]<a[j])
//       {
//         temp=a[i];
//         a[i]=a[j];
//         a[j]=temp;
//         k=2*i;
//         m=2*k;
//         while(k<=l & m<=l)
//         {
//               if(m<l && a[m]<a[m+1])
//                m=m+1;
//               if(a[k]<a[m])
//               {
//                  temp1=a[k];
//                  a[k]=a[m];
//                  a[m]=temp1;
//               }
//               k=2*k;
//               m=2*k;
//          }
//         i--;
//         j=2*i;
//       }
//     }
// }
// int main()
// {
//     int a[]={0,5,10,1,35,4,15,2,29,41};

//     hepify(a,sizeof(a)/sizeof(a[0])-1);
 

//     for(int i=1;i<sizeof(a)/sizeof(a[0]);i++)
//     cout<<a[i]<<" ";

//   return 0;
// }








/*hepify function by chatgpt but better one:-*/



// #include<iostream>
// using namespace std;

// void hepify(int a[],int n,int i)
// {
//     int largest=i;
//     int left=2*i;
//     int right=2*i+1;
//     if(left<=n && a[largest]<a[left])
//     largest=left;

//     if(right<=n && a[largest]<a[right])
//     largest=right;

//     if(largest!=i)
//     {
//         swap(a[i],a[largest]);
//         hepify(a,n,largest);
//     }
    
// }
// void buildHeap(int a[],int n)
// {
//    int startindex=n/2;
//    for(int i=startindex;i>=1;i--)
//      hepify(a,n,i);

   
// }
// int main()
// {
//   int a[]={0,12,56,89,6,9,34,6,11,74,103};
//   int n;
//    n=sizeof(a)/sizeof(a[0])-1;
//     buildHeap(a,n);

//    for(int i=0;i<=n;i++)
//      cout<<a[i]<<" ";

//   return 0;
// }





// #include<iostream>
// using namespace std;

// void heapify(int a[], int n, int i) {
//     int largest = i;
//     int left = 2 * i;
//     int right = 2 * i + 1;

//     // Check if left child exists and is greater than root
//     if (left <= n && a[left] > a[largest])
//         largest = left;

//     // Check if right child exists and is greater than the largest so far
//     if (right <= n && a[right] > a[largest])
//         largest = right;

//     // Swap and continue heapifying if root is not largest
//     if (largest != i) {
//         swap(a[i], a[largest]);
//         heapify(a, n, largest);
//     }
// }

// void buildHeap(int a[], int n) {
//     // Start from the last non-leaf node and go up to the root
//     int startIndex = n / 2;
//     for (int i = startIndex; i >= 1; i--) {
//         heapify(a, n, i);
//     }
// }

// int main() {
//     int a[] = {0, 12, 56, 89, 6, 9, 34, 6, 11, 74, 103};
//     int n = sizeof(a) / sizeof(a[0]) - 1;

//     buildHeap(a, n);

//     for (int i = 0; i <= n; i++)
//         cout << a[i] << " ";

//     return 0;
// }








#include <bits/stdc++.h>
using namespace std;

class Solution {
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


