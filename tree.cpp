// struct node *root;
// #include"queue.h"


// void construct_tree()

// {
    
//     struct queue q;
//     int size,x;
//     cout<<"enter size of queue"<<endl;
//     cin>>size;
//     construct_queue(&q,size);
//     struct node *t,*p;

//     root=new struct node;
//     enqueue(&q,root);
//     cout<<"enter node value for root node"<<endl;
//     cin>>x;
//     root->data=x;
//     root->lchild=root->rchild=NULL;

//     while(!isempty(&q))
//     {
//         p=dequeue(&q);
//        cout<<"enter value of left child for"<<p->data<<endl;
//        cin>>x;
//        if(x!=-1)
//        {
//           t=(struct node*) malloc(sizeof(struct node));
//           enqueue(&q,t);
//           p->lchild=t;
//           t->data=x;
//           t->rchild=t->lchild=NULL;
//         }

//         cout<<"enter value for right child for"<<p->data<<endl;
//        cin>>x;
//        if(x!=-1)
//        {
//           t=(struct node *)malloc(sizeof(struct node));
//           enqueue(&q,t);
//           p->rchild=t;
//           t->data=x;
//           t->rchild=t->lchild=NULL;
//         }
//     }

    
// }
// void preorder(struct node *p)
// {
//    if(p)  
//    {
//       cout<<p->data<<" ";
//       preorder(p->lchild);
//       preorder(p->rchild);
//    }
// }
// int main()
// {
//     construct_tree();
//     preorder(root);
//     return 0;
// }





/*construction of tree in c++*/


// #include<iostream>
// using namespace std;
// class node
// {
//     public:
//       node *lchild;
//       int data;
//       node *rchild;
// };

// class queue
// {
//     private:
//     int size;
//     int front;
//     int rare;
//     node **Q;
//     public:
//     queue(){ rare=front=0;size=10;Q=new node*[size];}
//     queue(int size){rare=front=0;this->size=size;Q=new node*[this->size];}
//      void enqueue(node *);
//      node* dequeue();
//      int isempty();


// };

// void queue ::enqueue(node *x)
// {

//     if((rare+1)%size==front)
//     cout<<"it's full"<<endl;
//     else
//     {
//        rare=(rare+1)%size;
//        Q[rare]=x;
//     }
// }

// node * queue ::dequeue()
// {
//     node *x=NULL;
//     if(rare==front)
//     cout<<"it's empty"<<endl;
//       else
//       {
//         front=(front+1)%size;
//         x=Q[front];
//       }
//     return x;
// }
// int queue ::isempty()
// {
//     if(front==rare)
//     return 1;
//     else return 0;
// }



// class tree
// {
//     public:
//     node *root;

//     private:
//     node *t,*p;
//     public:
//     tree(){root=NULL;}
//    void  construct_tree()
//     {
//         root =new node;
//         int x;
//         queue q(100);
//         q.enqueue(root);
//         cout<<"enter data vale for root"<<endl;
//         cin>>x;
//         root->data=x;
//         root->lchild=root->lchild=NULL;
//         while(!q.isempty())
//         {
//             p=q.dequeue();
//             cout<<"enter left child for"<<p->data<<endl;
//             cin>>x;
//             if(x!=-1)
//             {
//                 t=new node;
//                 q.enqueue(t);
//                 t->data=x;
//                 t->lchild=t->rchild=0;
//                 p->lchild=t;
//             }
//             cout<<"enter right child for"<<p->data<<endl;
//             cin>>x;
//             if(x!=-1)
//             {
//                 t=new node;
//                 q.enqueue(t);
//                 t->data=x;
//                 t->lchild=t->rchild=0;
//                 p->rchild=t;
//             }
//         }

//     }

//    void  preorder(node *j)
//    {
//       if(j)
//       {
//         cout<<j->data<<" ";
//         preorder(j->lchild);
//         preorder(j->rchild);
//       }
//    }
   
//    void inorder(node *i)
//    {
//     if(i)
//     {
//         inorder(i->lchild);
//         cout<<i->data<<" ";
//         inorder(i->rchild);

//     }
//    }
//    void postorder(node *k)
//    {
//     if(k)
//     {
//         postorder(k->lchild);
//         postorder(k->rchild);
//         cout<<k->data<<" ";

//     }
//    }


// };
// int main()
// {
//     tree a;
//     a.construct_tree();
//     cout<<"for pre-order:-"<<endl;
//     a.preorder(a.root);
//     cout<<"for in-order:-"<<endl;
//     a.inorder(a.root);
//     cout<<"for post-order:-"<<endl;
//     a.postorder(a.root);
//     return 0;
// }





/*iterative method for tree traversing*/






// #include"queue.h"
// #include"stack.h"
// struct node *root;

// void construct_tree()

// {
    
//     struct queue q;
//     int size,x;
//     cout<<"enter size of queue"<<endl;
//     cin>>size;
//     construct_queue(&q,size);
//     struct node *t,*p;

//     root=new struct node;
//     enqueue(&q,root);
//     cout<<"enter node value for root node"<<endl;
//     cin>>x;
//     root->data=x;
//     root->lchild=root->rchild=NULL;

//     while(!isempty(&q))
//     {
//         p=dequeue(&q);
//        cout<<"enter value of left child for"<<p->data<<endl;
//        cin>>x;
//        if(x!=-1)
//        {
//           t=(struct node*) malloc(sizeof(struct node));
//           enqueue(&q,t);
//           p->lchild=t;
//           t->data=x;
//           t->rchild=t->lchild=NULL;
//         }

//         cout<<"enter value for right child for"<<p->data<<endl;
//        cin>>x;
//        if(x!=-1)
//        {
//           t=(struct node *)malloc(sizeof(struct node));
//           enqueue(&q,t);
//           p->rchild=t;
//           t->data=x;
//           t->rchild=t->lchild=NULL;
//         }
//     }

// }
// void postorder(struct stack *s, struct node *t) {
//     struct node *lastVisited = NULL;
//     while (t != NULL || !isempty_stack(s)) {
//         if (t != NULL) {
//             push(s, t);
//             t = t->lchild;
//         } else {
//             struct node *peekNode = peek(s);
//             if (peekNode->rchild != NULL && lastVisited != peekNode->rchild) {
//                 t = peekNode->rchild;
//             } else {
//                 cout << peekNode->data << " ";
//                 lastVisited = pop(s);
//                 t = NULL;
//             }
//         }
//     }
// }
// void leveltraversal(struct node *t)
// {
    
//     struct queue q;
//     construct_queue(&q,50);
//     enqueue(&q,t);
//     cout<<t->data<<" ";
//     struct node *p=NULL;
//     while(!isempty(&q))
//     {
//         p=dequeue(&q);
//         if(p->lchild)
//         {
//             enqueue(&q,p->lchild);
//             cout<<p->lchild->data<<" ";
//         }
//         if(p->rchild)
//         {
//             enqueue(&q,p->rchild);
//             cout<<p->rchild->data<<" ";
//         }
//     }
    
// }

// int main()
// {
//     construct_tree();
//      struct stack *r;
//      initialization_stack(r,100);
//      leveltraversal(root);
//     return 0;
// }


// void preorder(struct stack *q,struct node *t)
// {
//     while(t!=NULL||!isempty_stack(q))
//     {
//         if(t==NULL)
//         {
//             t=pop(q);
//             t=t->rchild;
//         }
//         else
//         {
//            cout<<t->data<<" ";
//            push(q,t);
//            t=t->lchild;
//         }
//     }
// }







/*pre order iterative version using c++*/





// #include"queue.h"
// #include"stack.h"

// class tree
// {
//     public:
//     node *root;
//     private:
//     node *t,*p;
    
//     public:
//     tree(){root=NULL;}
//    void  construct_tree()
//     {
//         root =new node;
//         int x;
//         queue q(100);
//         q.enqueue(root);
//         cout<<"enter data vale for root"<<endl;
//         cin>>x;
//         root->data=x;
//         root->lchild=root->lchild=NULL;
//         while(!q.isempty())
//         {
//             p=q.dequeue();
//             cout<<"enter left child for"<<p->data<<endl;
//             cin>>x;
//             if(x!=-1)
//             {
//                 t=new node;
//                 q.enqueue(t);
//                 t->data=x;
//                 t->lchild=t->rchild=0;
//                 p->lchild=t;
//             }
//             cout<<"enter right child for"<<p->data<<endl;
//             cin>>x;
//             if(x!=-1)
//             {
//                 t=new node;
//                 q.enqueue(t);
//                 t->data=x;
//                 t->lchild=t->rchild=0;
//                 p->rchild=t;
//             }
//         }
       


//     }
// };

// void preorder(node *t)
// {
//     stack q;
//     while(t!=NULL||!q.isempty())
//     {
//         if(t==NULL)
//         {
//             t=q.pop();
//             t=t->rchild;
//         }
//         else
//         {
//             cout<<t->data<<" ";
//             q.push(t);
//             t=t->lchild;
//         }
//     }
// }

// void postorder(node *t)
// {
//     stack q;
//     while(t!=NULL||!q.isempty())
//     {
//         if(t==NULL)
//         {
            
//             t=q.pop();
//             cout<<t->data<<" ";

//             t=t->rchild;
//         }
//         else
//         {
//             q.push(t);
//             t=t->lchild;
//         }
//     }
// }


// int main()
// {
//      tree a;
//      a.construct_tree();
//      postorder(a.root);
// }












/*preorder + inorder given write code in c for constructing tree*/












// #include<iostream>
// using namespace std;
// #include<stdlib.h>
// struct node
// {
//     struct node *rchild;
//     int data;
//     struct node *lchild;
// };


// struct node *constructnode(int data)
// {
//     struct node *Node =(struct node *)malloc(sizeof(struct node));
//     Node->data=data;
//     Node->lchild=Node->rchild=NULL;
//     return Node;
// }

// int search(int *inorder,int start,int end ,int value)
// {
//     {
//            for(int i=start;i<=end;i++)
//             if(inorder[i]==value)
//              return i;
//     }
//     return -1;
    
// }

// struct node *constructreeUtil(int *inorder ,int *postorder ,int inorderstart ,int inorderend ,int *postindex)
// {
//         if(inorderstart>inorderend)
//         return NULL;

//           int curr=inorder[*postindex];
//           (*postindex)--;
//         struct node *Node =constructnode(curr);

//         if(inorderstart==inorderend)
//         return Node;


// int inorderindex=search(inorder,inorderstart,inorderend,curr);

// Node->rchild=constructreeUtil(inorder ,postorder ,inorderindex+1 , inorderend , postindex);
// Node->rchild=constructreeUtil(inorder ,postorder ,inorderstart , inorderindex-1 , postindex);


//    return Node;
// }

// struct node*tree(int *inorder,int *postorder,int inordersize,int postordersize)
// {
//     int postindex=postordersize-1;
//     return constructreeUtil(inorder ,postorder ,0, inordersize-1 ,&postindex);
// }

// void inordertraversal(struct node *Node)
// {

//     if(Node==NULL)
//     return ;
//     inordertraversal(Node->lchild);
//     cout<<Node->data<<" ";
//     inordertraversal(Node->rchild);
// }
// void postordertraversal(struct node *Node)
// {
//     if(Node==NULL)
//     return ;
//     postordertraversal(Node->lchild);
//     postordertraversal(Node->rchild);
//     cout<<Node->data<<" ";
// }




// int main()
// {
//     int inorder[]={2,1,7,6,4,5,3};
//     int postorder[]={1,2,3,4,6,7,5};
//     int inordersize=sizeof(inorder)/sizeof(inorder[0]);
//     int postordersize=sizeof(postorder)/sizeof(postorder[0]);


//     struct node *root =tree(inorder,postorder, inordersize, postordersize);

//     cout<<"inorder traversal"<<endl;


//     inordertraversal(root);

// cout<<endl;
//     cout<<"postorder traversal"<<endl;



//     postordertraversal(root);


//     return 0;

// }


// #include<iostream>
// using namespace std;

// class node
// {
//     public:
//     node *rchild;
//     int data;
//     node *lchild;
// };
 
//  node* f(node *p ,int value)
//  {
//     if(!p)
//     {
//         node *t=new node;
//         t->data=value;
//         t->lchild=t->rchild=NULL;
//          return t;
//     }
//     else if(p->data<value)
//     p->rchild=f(p->rchild,value);
//     else
//     p->lchild=f(p->lchild,value);

//     return p;

// }
// int main()
// {
//     node *p=NULL;
//     p=f(p,10);
//     f(p,20);
//     f(p,78);
//     f(p,67);
    
// }

























