// implimentation of circular queue:-

/*# include <iostream>
using namespace std;
class queue
{
    private:
    int size;
    int f;
    int r;
    int *q;

    public:
    queue(int size){ this->size=size; f=r=0;q=new int[size];}

    void enqueue(int x)
    {
        if(f==(r+1)%size)
        cout<<" it's full"<<endl;
        else
        {
          r=(r+1)%size;
          q[r]=x;
        }
    }
    int dequeue()
    {
        int x=-1;
        if(f==r)
        return x;

        f=(f+1)%size;
       return  x=q[f];
    }
   int isfull()
      {
         return (f==(r+1)%size);
      }
    int  isempty()
    {
        return (f==r);
    }
   void display()
   {
    for(int i=f+1;i!=(r+1)% size;i=(i+1)%size)
     cout<<q[i]<<" "<<endl;
   }
};

int main()
{
   queue q(7);
}*/

// represention of graph:-

// #include <iostream>
// using namespace std;
// #include <algorithm>
// #include <vector>

/*int main()
{
   int n,m;
   cout<<"enter value of n & m:-"<<endl;
   cin>>n>>m;

   int adj[n+1][m+1]={0};
   cout<<"now enter value of nodes u & v:-"<<endl;
   int u,v;
   for(int i=0;i<m;i++)
   {
        cin>>u>>v;
        adj[u][v]=1;
        adj[v][u]=1;
   }

   for(int i=0;i<n;i++)
   {
      for(int j=0;j<m;j++)
      {
         cout<<adj[i][j]<<" ";
      }
      cout<<endl;
   }
   return 0;
}*/

// adjecency list represention for garaph:-

// time : O(m) space: O(2*E)  E: no of edges

/*int main()
{
   cout << "inter no of nodes and edges: n & m:-" << endl;

   int n, m;

   cin >> n >> m;

   vector<int> adj[n + 1];
   cout << "enter connected eage u & v:-" << endl;
   int u, v;
   for (int i = 0; i < m; i++)
   {
      cin >> u >> v;

      adj[u].push_back(v);
      adj[v].push_back(u);  // in case of directed graph comment out this and so sc: O(E)
   }

   for (int i = 1; i <=n; i++)
   {
      cout <<i<< "-->";
      for (int j = 0; j < adj[i].size(); j++)
      {
         cout<<adj[i][j] << " ";
      }
      cout << endl;
   }
   return 0;
}*/

// floyed flueer algorithm:-

/*#include <bits/stdc++.h>
using namespace std;

struct edge
{
   int u, v, w;
};

int main()
{
   int E, V;
   cout << "ender no of edge and veritex :-" << endl;
   cin >> E >> V;
   vector<edge> edges;
   cout << "Now start enteering u,v & w values:-" << endl;
   for (int i = 0; i < E; i++)
   {
      int u, v, w;
      cin >> u >> v >> w;
      edges.push_back({u, v, w});
      edges.push_back({v, u, w});
   }

   // now relax all the edges:-

   // enter source:

   int src;
   cout<<"enter source node value:"<<endl;
   cin>>src;
   vector<int> dist(V, INT_MAX);
   dist[src] = 0;
   bool update = false;

   for (int i = 0; i < V - 1; i++)
   {
      for (auto &e : edges)
      {
         if (dist[i] != INT_MAX && dist[e.u] + e.w < dist[e.v])
         {
            dist[e.v] = dist[e.u] + e.w;
            update = true;
         }
      }

      if (!update)
         update = false; // this help to avoid un-necessary updation...
   }

   // now check for -ve cycle:-

   bool negcycheck = false;
   for (auto &e : edges)
   {
      if (dist[e.u] != INT_MAX && dist[e.u] + e.w < dist[e.v])
      {
         dist[e.v] = dist[e.u] + e.w;
         negcycheck = true;
      }
   }

   if (negcycheck)
      cout << "yes! is there -ve cycle in graph" << endl;
   else
   {
      cout << "theere is no negative cycle in graph" << endl;

      cout<<"now print distance of each node form source:"<<endl;

      cout<<" these are the order of distance form source node:"<<endl;

      for(int i=1;i<=V;i++)
      {
         if(dist[i]==INT_MAX)
         cout<<"vertex"<<i<<":     INF"<<endl;
         else
         {
            cout<<"vertex"<<i<<"   :    "<<dist[i]<<endl;
         }
      }
   }

   return 0;
}
*/




// NOte : both taking same time complexity:-



#include <bits/stdc++.h>

using namespace std;

class DisjointSet
{
   vector<int> rank, parent,size;

public:
   DisjointSet(int n)
   {
      rank.resize(n + 1, 0);
      parent.resize(n + 1);
      size.resize(n+1,1);
      for (int i = 0; i <= n; i++)
      {
         parent[i] = i;
      }
   }
   int findUpar(int node)
   {
      if (node == parent[node])
         return node;

      return parent[node] = findUpar(parent[node]);
   }

   void unionbyrank(int u, int v)
   {
      int ulp_u = findUpar(u);
      int ulp_v = findUpar(v);

      if (ulp_u == ulp_v)
         return;
      if (rank[ulp_u] > rank[ulp_v])
      {
         parent[ulp_v] = ulp_u;
      }
      else if (rank[ulp_u] < rank[ulp_v])
      {
         parent[ulp_u] = ulp_v;
      }
      else
      {
         parent[ulp_u] = ulp_v;
         rank[ulp_v]++;
      }
   }
   void unionbysize(int u,int v)
   {
      int ulp_u=findUpar(u);
      int ulp_v=findUpar(v);

      if(ulp_u==ulp_v) return ;

      if(size[ulp_u]>size[ulp_v])
      {
         parent[ulp_v]=ulp_u;
         size[ulp_u]+=size[ulp_v];
      }
      else if(size[ulp_u]<size[ulp_v])
      {
         parent[ulp_u]=ulp_v;
         size[ulp_v]+=size[ulp_u];
      }
      else
      {
          parent[ulp_u]=ulp_v;
          size[ulp_v]+=size[ulp_u];
      }
   }
};

int main()
{

   DisjointSet ds1(7),ds2(3);

   /*ds1.unionbyrank(1, 2);
   ds1.unionbyrank(2, 3);
   ds1.unionbyrank(4, 5);
   ds1.unionbyrank(6, 7);
   ds1.unionbyrank(5, 6);
   */


   ds1.unionbysize(1, 2);
   ds1.unionbysize(2, 3);
   ds1.unionbysize(4, 5);
   ds1.unionbysize(6, 7);
   ds1.unionbysize(5, 6);
   


   // find 3 and 7 in same set or not

   if (ds1.findUpar(3) == ds1.findUpar(7))
      cout << "yes both are in same set" << endl;
   else
   {
      cout << "no both are in different set" << endl;
   }
 cout<<ds1.findUpar(3)<<endl;
  // ds1.unionbyrank(3, 7);

  ds1.unionbysize(3, 7);
  

   if (ds1.findUpar(3) == ds1.findUpar(7))
      cout << "yes both are in same set" << endl;
   else
   {
      cout << "no both are in different set" << endl;
   }

   cout<<ds1.findUpar(3)<<endl;
   return 0;
}