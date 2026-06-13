// #include<iostream>
// using namespace std;
// class node
// {
//     public:
//     node *rchild;
//     int data;
//     node *lchild;
// }*root=NULL;
// void insert(int x)
// {
//     node *t,*r,*p;
     
// if(!root)
// {
//     root=new node;
//     root->data=x;
//     root->lchild=root->rchild=NULL;
// }
//    p=root;

//     while(p)
//     {
//         r=p;
//         if(p->data>x)
//         p=p->lchild;
//         else if(p->data<x)
//         p=p->rchild;
//         else return ;
//     }

//     if(r->data>x)
//     {
//         t=new node;
//         t->lchild=t->rchild=NULL;
//         t->data=x;
//         r->lchild=t;
//     }
//      else
//      {
//         t=new node;
//         t->lchild=t->rchild=NULL;
//         t->data=x;
//         r->rchild=t;
//      }
     

    
// }
// int search(node *root,int x)
// {
//     if(!root)
//      return 0;


//     if(x==root->data)
//     return 1;
//     else if(x>root->data)
//     search(root->rchild,x);
//     else search(root->lchild,x);
// }
// void inorder(node *root)
// {

//     if(!root)
//     return;

//    inorder(root->lchild);
//    cout<<root->data<<" ";
//    inorder(root->rchild);
   
// }
// int main()
// {
//     insert(10);
//     insert(36);
//     insert(012);
//     insert(112);
//     insert(102);
//     insert(121);
//     insert(129);
//     inorder(root);
//     cout<<endl;
//     search(root,19);
//     return 0;
// }





/*deleting node from BST*/









// #include<iostream>
// using namespace std;
// class node
// {
//     public:
//     node *lchild;
//    int data;
//    node *rchild;
// }*root=NULL;
// node *recursiveinsert(node *p, int x)
// {
//     if(!p)
//     {
//       node *t =new node;
//        t->data=x;
//        t->lchild=t->rchild=NULL;
//        return t;
//     }
//     else if(p->data>x)
//     p->lchild=recursiveinsert(p->lchild,x);
//     else p->rchild=recursiveinsert(p->rchild,x);

//     //return p;
   
// }
// node *inorder_predecessor(node *p)
// {
//    while(p && p->rchild)
//    p=p->rchild;

//    return p;
// }
// node *inorder_successor(node *p)
// {
//    while(p && p->lchild)
//    p=p->lchild;

//    return p;
// }
// int height(node *p)
// {
//      int x,y;
//      if (!p)
//      return 0;
//      x=height(p->lchild);
//      y=height(p->rchild);

//      return x>y ? x+1 : y+1;
// }

// node * deleate(node *p,int key)
// {
//     node *q;
//     if(p==NULL)
//     return NULL;

//     if(p->lchild==NULL && p->rchild==NULL)
//       {
//         if(p==root)
//         root=NULL;

//         delete p;
//         return NULL;
//       }

//      if(p->data>key)
//      p->lchild=deleate(p->lchild,key);
//      else if(p->data<key)
//      p->rchild= deleate(p->rchild,key);
//      else
//      {
//         if(height(p->lchild)>height(p->rchild))
//         {
//            q=inorder_predecessor(p->lchild);
//            p->data=q->data;
//             p->lchild= deleate(p->lchild,q->data);
//         }
//         else
//         {
//             q=inorder_successor(p->rchild);
//             p->data=q->data;
//             p->rchild= deleate(p->rchild,q->data);
//         }


//     }
//     return p;

// }

 
// void inorder(node *p)
// {
//     //   if(!p)
//     //   return ;
//   if(p)
//   {
//  inorder(p->lchild);
//       cout<<p->data<<" ";
//       inorder(p->rchild);
//   }
     
// }

// int main()
// {
//    root= recursiveinsert(root,100);
//     recursiveinsert(root,120);
//     recursiveinsert(root,110);
//     recursiveinsert(root,115);
//     recursiveinsert(root,112);
//     recursiveinsert(root,113);
//   //  recursiveinsert(root,200);
//   //  recursiveinsert(root,10);
//   //  recursiveinsert(root,40);
//   //  recursiveinsert(root,65);
//   //  recursiveinsert(root,105);
//   //  recursiveinsert(root,134);
//   //  recursiveinsert(root,190);
//   //  recursiveinsert(root,210);
//    //recursiveinsert(root,190);
//    deleate(root,100);
//     inorder(root);
   
//   return 0;
// }










/*making bst only given pre-order of BST*/







// #include<iostream>
// using namespace std;
// class node
// {
//   public:
//   node *lchild;
//   int data;
//   node *rchild;
// };

// node *createtreenode(int value)
// {
//   node *t=new node;
//   t->lchild=t->rchild=NULL;
//   t->data=value;
//   return t;
// }

// node *insertintobst(node *p, int x)
// {
//   if(!p)
//   return createtreenode(x) ;

//   if(p->data>x)
//   p->lchild=insertintobst(p->lchild,x);
//   else if(p->data<x)
//   p->rchild=insertintobst(p->rchild,x);
  
// }

//  node *bstfrompreorder(int *preorder,int size)
// {
    
//     if(size==0)
//     return NULL;


//   node *root=createtreenode(preorder[0]);

//     for(int i=1;i<size;i++)
//        insertintobst(root,preorder[i]);

//        return root;
// }


// void inorder(node *p)
// {
//    if(!p)
//    return;

//    inorder(p->lchild);
//    cout<<p->data<<" ";
//    inorder(p->rchild);
// }



// int main()
// {
//   int preorder[]={100,70,50,60,55,90,130,125,160};
//   int size=sizeof(preorder)/sizeof(preorder[0]);
//    node *root= bstfrompreorder(preorder,size);


//    inorder(root);

//    return 0;
// }





