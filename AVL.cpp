#include<iostream>
using namespace std;
  

  class node 
  {
    public:
    node *rchild;
    int data;
    int height;
    node *lchild;

  }*root=NULL;
int node_height(node *p)
{
    int lh,rh;
    lh=p && p->lchild ? p->lchild->height: 0;
    rh=p && p->rchild ? p->rchild->height: 0;


    return lh>rh ? lh+1 : rh+1;
}
int balance_factor(node *p)
{
    int lh,rh;
    lh=p && p->lchild ? p->lchild->height: 0;
    rh=p && p->rchild ? p->rchild->height: 0;
    
    return lh-rh;
         
}
node *LLrotation(node *p)
{
     node *pl=p->lchild;
     node *plr=pl->rchild;

     pl->rchild=p;
     p->lchild=plr;
      pl->height=node_height(pl);
      p->height=node_height(p);

     if(p==root)
      root=pl;

      return pl; 
 
}
 node *RRrotation(node *p)
 {
      node *pr=p->rchild;
      node *prl=pr->lchild;

      pr->lchild=p;
      p->rchild=prl;

      p->height=node_height(p);
      pr->height=node_height(pr);

      if(p==root)
      root=pr;

      return pr;
}
 node *LRrotation(node *p)
{
   node *pl=p->lchild;
   node *plr=pl->rchild;

   
   pl->rchild=plr->lchild;
   p->lchild=plr->rchild; 
  
   plr->lchild=pl;
    plr->rchild=p;

   p->height=node_height(p);
   pl->height=node_height(pl);
   plr->height=node_height(plr);

  if(p==root)
  root=plr;

  return plr;

 }
 node *RLrotation(node *p)
{
   
node *pr=p->rchild;
   node *prl=pr->lchild;

   
   pr->lchild=prl->rchild;
   p->rchild=prl->lchild; 
  
   prl->rchild=pr;
    prl->lchild=p;

   p->height=node_height(p);
   pr->height=node_height(pr);
   prl->height=node_height(prl);

  if(p==root)
  root=prl;

  return prl;

 }

node *insert(node *p,int key)
{
    if(!p)
    {
        node *t=new node;
        
        t->data=key;
        t->rchild=t->lchild=NULL;
        t->height=1;
        return t;
    }
    else if(p->data<key)
       p->rchild=insert(p->rchild,key);
       else p->lchild=insert(p->lchild,key);

       p->height=node_height(p);
       if(balance_factor(p)==2 && balance_factor(p->lchild)==1)
        return LLrotation(p);
       else if(balance_factor(p)==2 && balance_factor(p->lchild)==-1)
             return  LRrotation(p);
        else if(balance_factor(p)==-2 && balance_factor(p->rchild)==-1)
        return RRrotation(p);
      else if(balance_factor(p)==-2 && balance_factor(p->rchild)==1) 
       return  RLrotation(p);

      return p;
  }


void postorder(node *p)
{
  if(!p)
  return ;
  postorder(p->lchild);
  postorder(p->rchild);
  cout<<p->data<<" ";
}

void inorder(node *p)
{
  if(!p)
  return ;

  inorder(p->lchild);
  cout<<p->data<<" ";
  inorder(p->rchild);
}





  int main()
  {
    
    root=insert(root,10);
      insert(root,20);
      insert(root,30);
     insert(root,25);
     insert(root,28);
     insert(root,27);
    insert(root,27);
    insert(root,5);
   postorder(root); 
   cout<<endl;
   inorder(root);
    
    return 0;
  }