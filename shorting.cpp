
#include<iostream>
using namespace std;


// void swap(int *a ,int *b )
// {
//     int temp;
//     temp=*a;
//     *a=*b;
//     *b=temp;
// }

void bubbleShort(int a[],int l)
{
    int i,j;
           /*flag symbol used for to know swaping happened or not?? */
    for(i=1;i<l;i++)
    {
        int flag=0;

        for(j=0;j<l-i;j++)
         if(a[j]>a[j+1])
         {
          swap(a[j],a[j+1]);

           flag=1;
         }
        if(flag==0) break;
    }
    
}
void insertionShort(int a[],int n)
{
    int i,j,k;
    for(i=1;i<n;i++)
    {
        k=i;
       for(j=i-1;j>=0;j--)
       {
           if(a[k]>=a[j])
             break;
           else
            {
                swap(a[k],a[j]);
                k=j;
            }
        }
    }
}
void selectionShort(int a[], int n)
{
    int i,j,k;
    for(i=0;i<n-1;i++)
    {
        k=i;
        for(j=i+1;j<n;j++)
        if(a[j]<a[k])
             k=j;
        
        swap(a[i],a[k]);
        
    }
}

int partition(int a[],int start, int end)
{
      int i=start,j=end;
      swap(a[end/2],a[start]);

      int pivot =a[start];
      
      while(i<j)
      {
         do{i++;}while(a[i]<pivot);
         do{j--;}while(a[j]>pivot);
         if(i<j)
         swap(a[i],a[j]);
      }
      swap(a[start],a[j]);
      return j;
      
}
void  quickSort(int a[],int start,int end)
{
    if(start<end)
    {
        int x= partition(a,start,end);

         quickSort(a,start,x);
         quickSort(a,x+1,end);
    }
}

int * merzing(int a[],int b[],int l,int m) 
                                           /*only merzing process using two array and puted merze element in 3rd array*/
{

     int i,j,k;
     i=j=k=0;
     int *c=new int [l+m];
    while(i<l && j<m)            
    {
      if(a[i]<b[j])
      c[k++]=a[i++];
      else
      c[k++]=b[j++];
    }
    for(;i<l;i++)
      c[k++]=a[i];
    for(;j<m;j++)
      c[k++]=b[j];

      return c;
}

   void  mergeElements(int a[],int l,int h)                  /* use to merze witrhin single array */
   {
       int mid=h/2;
       int i,j,k;
       i=k=l;
       j=mid+1;
       int *b=new int[h+1];
       while(i<=mid && j<=h)
       {
          if(a[i]<a[j])
          b[k++]=a[i++];
          else
          b[k++]=a[j++];
       }
       while(i<=mid)
       b[k++]=a[i++];
       while(j<=h)
       b[k++]=a[j++];

       for( i=l;i<=h;i++)
         a[i]=b[i];

         delete []b;
}
// void merging_within_array(int a[],int l,int mid,int h)
// {
//     int i=l,j=mid+1,k=l;
//     int *b=new int[h+1]; 
//      while(i<=mid && j<=h)
//      if(a[i]<a[j])
//       b[k++]=a[i++];
//      else
//       b[k++]=a[j++];

//      while(i<=mid)
//      b[k++]=a[i++];
//      while(j<=h)
//      b[k++]=a[j++];

//      for(i=l;i<=h;i++)
//      a[i]=b[i];
      
//       delete []b;
// }


// void mergeSort(int a[],int l,int h)
// {
//     int i,j,mid;

//     for(i=2;i<=h;i=i*2)
//     {
//         for(j=0;j+i-1<h;j+=i)
//         {
//             l=j;
//             h=j+i-1;
//             mid=(l+h)/2;
//             merging_within_array(a,l,mid,h);
//         }

//     }
//     if(i/2<h)
//      merging_within_array(a,0,i/2-1,h-1);
// }
// int main()
// {
//     int a[]={1,2,18,19,5,6,7,90};                             /* use:-it is use for quick sort:- INT32_MAX*/
//     //int b[]={4,9,56,101};
//     int l=sizeof(a)/sizeof(a[0]);
//    // int m=sizeof(b)/sizeof(b[0]);
//     // bubbleShort(a,l);
//     // for(int i=0;i<l;i++)
//     // cout<<a[i]<<" ";

//    // cout<<endl;
//    // insertionShort(a,l);

//    //selectionShort(a,l);

//    //quickSort(a,0,l-1);
//    // int *x= merzing(a,b,l,m);

//    // for(int i=0;i<l+m;i++)          /* for merzing */
//     //cout<<x[i]<<" ";


//     /* for mergeElements  */

//     //   mergeElements(a,0,l-1);
//     //   for(int i=0;i<l;i++)
//     //    cout<<a[i]<<" ";


//     mergeSort(a,0,l);
//     for(int i=0;i<l;i++)
//     cout<<a[i]<<" ";
// }


// #include <iostream>
// using namespace std;

// void merging_within_array(int a[], int l, int mid, int h) {
//     int i = l, j = mid + 1, k = l;
//     int *b = new int[h + 1];
    
//     while (i <= mid && j <= h) {
//         if (a[i] < a[j])
//             b[k++] = a[i++];
//         else
//             b[k++] = a[j++];
//     }

//     while (i <= mid)
//         b[k++] = a[i++];
//     while (j <= h)
//         b[k++] = a[j++];

//     for (i = l; i <= h; i++)
//         a[i] = b[i];

//     delete[] b;
// }

// void mergeSort(int a[], int l, int h) {
//     int i, j, mid;
    
//     for (i = 2; i <= h - l + 1; i = i * 2) {
//         for (j = l; j + i - 1 <= h; j += i) {
//             int l1 = j;
//             int h1 = j + i - 1;
//             mid = (l1 + h1) / 2;
//             merging_within_array(a, l1, mid, h1);
//         }
//     }
    
//     if (i / 2 <= h - l + 1) {
//         merging_within_array(a, l, (l + h) / 2, h);
//     }
// }

// int main() {
//     int a[] = {1, 2, 18, 19, 5, 6, 7, 90};
    
//     int l = sizeof(a) / sizeof(a[0]);
    
//     mergeSort(a, 0, l - 1);
//     for (int i = 0; i < l; i++)
//         cout << a[i] << " ";
// }











void merging_within_array(int a[],int l,int mid,int h)
{
    int i=l,j=mid+1,k=l;
    int *b=new int[h+1]; 
     while(i<=mid && j<=h)
     if(a[i]<a[j])
      b[k++]=a[i++];
     else
      b[k++]=a[j++];

     while(i<=mid)
     b[k++]=a[i++];
     while(j<=h)
     b[k++]=a[j++];

     for(i=l;i<=h;i++)
     a[i]=b[i];
      
      delete []b;
}


void mergeSort(int a[],int l,int h)
{
    int i,j,mid;

    for(i=2;i<=h;i=i*2)
    {
        for(j=0;j+i-1<h;j+=i)
        {
            l=j;
            h=j+i-1;
            mid=(l+h)/2;
            merging_within_array(a,l,mid,h);
        }

    }
    if(i/2<h)
     merging_within_array(a,0,i/2-1,h-1);
}
int main()
{
    int a[]={1,2,18,19,5,6,7,90};                            
    
    int l=sizeof(a)/sizeof(a[0]);
   

    mergeSort(a,0,l);
    for(int i=0;i<l;i++)
    cout<<a[i]<<" ";
}