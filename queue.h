
#include<stdlib.h>
#include<iostream>
using namespace std;
struct node
{
    struct node *lchild;
    int data;
    struct node  *rchild;
};
struct queue
{
    int size;
    int front;
    int rare;
    struct node **Q;
};
void construct_queue(struct queue *q,int size)
{
    q->size=size;
    q->Q= (struct node**) malloc(q->size*sizeof(struct node *));
    q->rare=0;
    q->front=0;

}
void enqueue(struct queue *q, struct node *t)
{
    if((q->rare+1)%q->size==q->front)
    cout<<"it's full"<<endl;
    else
    {
       q->rare=(q->rare+1)%q->size;
       q->Q[q->rare]=t;
    }
}
 struct node * dequeue(struct queue *q)
 {
    struct node *x=NULL;
    if(q->front==q->rare)
    cout<<"it's empty"<<endl;
    else
    {
        q->front=(q->front+1)%q->size;
        x=q->Q[q->front];
    }
    return x;
 }
 int isempty(struct queue *q)
 {
    if(q->front%q->size==q->rare%q->size)
    return 1;
    else return 0;
 }





/*queue for c++*/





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
