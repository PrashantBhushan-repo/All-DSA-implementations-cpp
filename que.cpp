// #include<iostream>
// using namespace std;
// struct book
// {
//     char authername[100];
//     char publication[20];
//     float price;
//     int no_of_pages;
// };
// void fun(struct book a)
// {
//    cout<<a.authername<<" "<<a.publication<<" "<<a.price<<" "<<a.no_of_pages;
// }
// int main()
// {
//      struct book a={"prashant bhushan","arihant",67.90,500};
//      fun(a);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// struct book
// {
//    char auther[9];
//    int no_of_pages;
//    float price;

// };
// int main()
// {
//    struct book *p;
//    p=new struct book;
//    p->auther="prashant";
//    p->no_of_pages=300;
//    p->price=78.90;
//    cout<<p->auther<<"  "<<p->no_of_pages<<" "<<p->price;
// }


// #include<iostream>
// using namespace std;
// struct queue
// {
//     int size;
//     int front;
//     int rare;
//     int *Q;
// };
// void create(struct queue *q,int size)
// {  q->size=size;
//     q->Q=new int[size];
//     q->front=q->rare=-1;
// }
// void enqueue(struct queue *q,int x)
// {
    
//     if(q->rare==q->size-1)
//     cout<<"it's full"<<endl;
//     else
//     {
//         q->rare++;
//         q->Q[q->rare]=x;
        
//     }
    

// }
// int dequeue(struct queue *q)
// {
//     int x=-1;
//    if(q->front==q->rare)
//    cout<<"it's empty"<<endl;
//    else
//    {
//       q->front++;
//      x= q->Q[q->front];
     
//    }
//    return x;
   
// }
// void display(struct queue *q)
// {
//     int i;
//     for(i=0;i<q->rare;i++)
//     cout<<q->Q[i]<<endl;
// }

// int main()
// {
//     struct queue q;
//     create(&q,7);
//     enqueue(&q,73);
//     enqueue(&q,63);
//     enqueue(&q,13);
//     enqueue(&q,23);
//     enqueue(&q,33);
//     dequeue(&q);
//     display(&q);
//     return 0;
// }


// #include<iostream>
// using namespace std;
// class queue
// {
//     private:
//     int size;
//     int rare;
//     int front;
//     int *Q;
//     public:
//    void create(int size)
//     {
//        this->size=size;
//        rare=front=-1;
//        Q=new int[size];
//     }
//     void enqueue(int x)
//     {
//         if(rare==size-1)
//         cout<<"it's full"<<endl;
//         else
//         {
//             rare++;
//             Q[rare]=x;
//         }

//     }
//     int dequeue()
//     {
//         int x=-1;
//         if(rare==front)
//         cout<<"it's empty"<<endl;
//         else
//         {
//             front++;
//            x= Q[front];

//         }
//         return x;
//     }
//    void display()
//    {
//       int i;
//       for(i=front+1;i<=rare;i++)
//       cout<<Q[i]<<endl;
//    }
// };
// int main()
// {
//     queue a;
//     a.create(6);
//     a.enqueue(5);
//     a.enqueue(4);
//     a.enqueue(5);
//     a.enqueue(5);
//     a.enqueue(10);
//     a.dequeue();
//     a.dequeue();
//     a.display();

// return 0;
//}





/*circular queue using array*/




// #include<iostream>
// using namespace std;
// class circular_queue
// {
//     private:
//     int size;
//     int front;
//     int rare;
//     int *Q;
//     public:
//     circular_queue();
//    void enqueue(int);
//    int  dequeue();
//    void display();
    
    
// };
//  circular_queue::circular_queue()
// {
//     size=8;
//     front=rare=0;
//     Q=new int[size];

// }
// void circular_queue::enqueue(int x)
// {
//     if(rare+1%size==front%size)
//     cout<<"it's full"<<endl;
//     else
//     {
//        rare=(rare+1)%size;
//        Q[rare]=x;
//     }
// }
// int circular_queue::dequeue()
//     {
//         int x=-1;
//         if(rare==front)
//         cout<<"it's empty"<<endl;
//         else
//         {
//               front=(front+1)%size;
//               x=Q[front];
//         }
//         return x;
//     }
//   void  circular_queue::display()
//   {
//      int  i= front+1;
//        do
//        {
//           cout<<Q[i]<<endl;
//           i=(i+1)%size;
//        } while (i!=(rare+1)%size);
//   }
// int main()
// {
//     circular_queue a ;
//       a.enqueue(34);
//       a.enqueue(34);
//       a.enqueue(34);
//       a.dequeue();
//       a.dequeue();
//       a.enqueue(34);
//       a.enqueue(34);
//       a.enqueue(34);
//       a.dequeue();
//       a.dequeue();
//       a.dequeue();
//       a.enqueue(34);
//       a.enqueue(34);
//       a.enqueue(34);
      
      
//       a.display();

// }


/*queue using linklist*/



// #include<iostream>
// using namespace std;
// struct node
// {
//     int data;
//     struct node *pre;

// } *rare =NULL,*front=NULL;

// void enqueue(int x)
// {
//     struct node *t;
//     t=new struct node;
//     if(t==NULL)
//     cout<<"it's full"<<endl;
//     else
//     {
//     t->data=x;
//     t->pre=NULL;
//     if(front==NULL)
//     front=rare=t;
//     else
//     {
//        rare->pre=t;
//        rare=t;
//     }
//     }
// }
// int dequeue()
// {
//     int x=-1;
//     struct node *p;
    
//     if(front==NULL)
//     cout<<"it's empty"<<endl;
//     else
//     {
//         p=front;
//         x=p->data;
//         front=front->pre;
//         delete p;
//         if(front==NULL)
//         rare=front;
//     }
//     return x;
// }
// void display()
// { struct node *p;
// p=front;
//     while(p!=NULL)
//     {
//         cout<<p->data<<endl;
//         p=p->pre;
//     }
// }
// main()
// {
//     enqueue(9);
//     enqueue(19);
//     enqueue(29);
//     enqueue(9);
//     enqueue(90);
//     dequeue();
//     dequeue();
//     enqueue(900);
//     enqueue(990);
//     display();

// }


/*queue using linklist in c++*/


// #include<iostream>
// using namespace std;
// class node
// {
//     public:
//     int data;
//     node *next;
// } *front=NULL,*rare=NULL;
// class queue
// {
    
//     public:
//     void enqueue(int x)
//     {
//        node *t;
//        t=new node;
//        if(t==NULL)
//        cout<<"it's full"<<endl;
//        else
//        {
//           t->data=x;
//           t->next=NULL;
//           if(front==NULL)
//           front=rare=t;
//           else
//           {
//               rare->next=t;
//               rare=t;
//           }
//           }
//     }

//     int dequeue()
//     {int x=-1;
//         node *p;
//         p=new node;
//         if(front==NULL)
//         cout<<"it's null"<<endl;
//         else
//         {
//            p=front;
//            x=p->data;
//             front=front->next;
//             delete p;
//         }
//         if(front==NULL)
//         rare=front;

//         return x;
//     }
//     void display()
//     {
//         node *p=front;
//         while(p!=NULL)
//         {
//             cout<<p->data<<endl;
//             p=p->next;
//         }
//     }
// };
// int main()
// {
//      queue a;
//      a.enqueue(56);
//      a.enqueue(76);
//      a.enqueue(6);
//      a.enqueue(5);
//      a.enqueue(56);
//      a.enqueue(96);
//      a.dequeue();
//      a.dequeue();
//      a.dequeue();
//      a.display();

// }






/*construction of binary tree using array mostly in c*/





// #include<iostream>
// #include"queue.h"
// using namespace std;


// struct node
// {
//     struct node *lchild;
//     int data;
//     struct node  *rchild;
// };
// struct queue
// {
//     int size;
//     int front;
//     int rare;
//     struct node **Q;
// };
// void construct_queue(struct queue *q,int size)
// {
//     q->size=size;
//     q->Q= (struct node**) malloc(q->size*sizeof(struct node *));
//     q->rare=q->front=0;

// }
// void enqueue(struct queue *q, struct node *t)
// {
//     if((q->rare+1)%q->size==q->front)
//     cout<<"it's full"<<endl;
//     else
//     {
//        q->rare=(q->rare+1)%q->size;
//        q->Q[q->rare]=t;
//     }
// }
//  struct node * dequeue(struct queue *q)
//  {
//     struct node *x=NULL;
//     if(q->front==q->rare)
//     cout<<"it's empty"<<endl;
//     else
//     {
//         q->front=(q->front+1)%q->size;
//         x=q->Q[q->front];
//     }
//     return x;
//  }
//  int isempty(struct queue *q)
//  {
//     if(q->front%q->size==q->rare%q->size)
//     return 1;
//     else return 0;
//  }




struct node *root;
#include"queue.h"


void construct_tree()

{
    
    struct queue q;
    int size,x;
    cout<<"enter size of queue"<<endl;
    cin>>size;
    construct_queue(&q,size);
    struct node *t,*p;

    root=new struct node;
    enqueue(&q,root);
    cout<<"enter node value for root node"<<endl;
    cin>>x;
    root->data=x;
    root->lchild=root->rchild=NULL;

    while(!isempty(&q))
    {
        p=dequeue(&q);
       cout<<"enter value of left child for"<<p->data<<endl;
       cin>>x;
       if(x!=-1)
       {
          t=(struct node*) malloc(sizeof(struct node));
          enqueue(&q,t);
          p->lchild=t;
          t->data=x;
          t->rchild=t->lchild=NULL;
        }

        cout<<"enter value for right child for"<<p->data<<endl;
       cin>>x;
       if(x!=-1)
       {
          t=(struct node *)malloc(sizeof(struct node));
          enqueue(&q,t);
          p->rchild=t;
          t->data=x;
          t->rchild=t->lchild=NULL;
        }
    }

    
}
void preorder(struct node *p)
{
   if(p)  
   {
      cout<<p->data<<" ";
      preorder(p->lchild);
      preorder(p->rchild);
   }
}
int main()
{
    construct_tree();
    preorder(root);
    return 0;
}


















// #include <iostream>
// #include <stdlib.h>

// using namespace std;

// struct node {
//     struct node *lchild;
//     int data;
//     struct node *rchild;
// };

// struct queue {
//     int size;
//     int front;
//     int rare;
//     struct node **Q;
// };

// void construct_queue(struct queue *q, int size) {
//     q->size = size;
//     q->Q = (struct node **) malloc(q->size * sizeof(struct node *));
//     q->rare = -1;
//     q->front = -1;
// }

// void enqueue(struct queue *q, struct node *t) {
//     if ((q->rare + 1) % q->size == q->front)
//         cout << "it's full" << endl;
//     else {
//         q->rare = (q->rare + 1) % q->size;
//         q->Q[q->rare] = t;
//         if (q->front == -1) // First element enqueued
//             q->front = 0;
//     }
// }

// struct node *dequeue(struct queue *q) {
//     struct node *x = NULL;
//     if (q->front == -1) {
//         cout << "it's empty" << endl;
//     } else {
//         x = q->Q[q->front];
//         if (q->front == q->rare) { // Only one element was present
//             q->front = -1;
//             q->rare = -1;
//         } else {
//             q->front = (q->front + 1) % q->size;
//         }
//     }
//     return x;
// }

// int isempty(struct queue *q) {
//     return q->front == -1;
// }

// struct node *root;

// void construct_tree() {
//     struct queue q;
//     int size, x;
//     cout << "enter size of queue" << endl;
//     cin >> size;
//     construct_queue(&q, size);
//     struct node *t, *p;

//     root = new struct node;
//     enqueue(&q, root);
//     cout << "enter node value for root node" << endl;
//     cin >> x;
//     root->data = x;
//     root->lchild = root->rchild = NULL;

//     while (!isempty(&q)) {
//         p = dequeue(&q);
//         cout << "enter value of left child for " << p->data << endl;
//         cin >> x;
//         if (x != -1) {
//             t = (struct node *) malloc(sizeof(struct node));
//             t->data = x;
//             t->lchild = t->rchild = NULL;
//             p->lchild = t;
//             enqueue(&q, t);
//         }

//         cout << "enter value for right child for " << p->data << endl;
//         cin >> x;
//         if (x != -1) {
//             t = (struct node *) malloc(sizeof(struct node));
//             t->data = x;
//             t->lchild = t->rchild = NULL;
//             p->rchild = t;
//             enqueue(&q, t);
//         }
//     }
// }

// void preorder(struct node *p) {
//     if (p) {
//         cout << p->data << " ";
//         preorder(p->lchild);
//         preorder(p->rchild);
//     }
// }

// int main() {
//     construct_tree();
//     preorder(root);
//     return 0;
// }
