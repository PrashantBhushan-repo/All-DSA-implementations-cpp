


/*stack formation using c language*/




// struct stack
// {
//     int top;
//     int size;
//     node **Q;
// } ;

// void initialization_stack(struct stack *q, int size )
// {
//     q->top=0;
//     q->size=size;
//     q->Q=(struct node **)malloc(q->size*sizeof( struct node *));
// }
// void push(struct stack *q, struct node *t)
// {
//     if(q->top==q->size-1)
//     cout<<"it's full"<<endl;
//     else
//     {
//        q->Q[q->top]=t;
//        q->top++;  
//     }
// }
// struct node *pop(struct stack *q)
// {
//    struct node *x=NULL;
//    if(q->top==-1)
//    cout<<"it's null";
//    else
//    {
//      q->top--;
//      x=q->Q[q->top];
//    }
//    return x;
// }

// int isempty_stack(struct stack *q)
// {
//     if(q->top==-1)
//     return 1;
//     else return 0;
// }





/*stack formation using c++ language*/



// class stack
// {
//     public:
//     int top;
//     int size;
//     node **Q;

//     public:
//      stack()
//      {
//         top=0;
//         size=10;
//         Q=new node*[size];
//      }  
//      stack(int size)
//      {
//         top=0;
//         this->size=size;
//         Q=new node*[this->size];
//      }

//     void  push(node *t)
//     {
//         if(top==size-1)
//         cout<<"it's full"<<endl;
//         else
//         {
//            Q[top]=t;
//            top++;
//         }
//     }
//     node * pop()
//     {
//         node *x=NULL;
//         if(top==-1)
//         cout<<"it's empty"<<endl;
//         else
//         {
//            top--;
//            x=Q[top];
//         }

//         return x;
//     }

//    int  isempty()
//    {
//     if(top==-1)
//     return 1;
//     else return 0;
//    }
// };









/*stack code in c by chatgpt*/








// #include <iostream>
// #include <stdlib.h>

// using namespace std;

// struct node {
//     int data;
//     struct node *lchild;
//     struct node *rchild;
// };

// struct stack {
//     int size;
//     int top;
//     struct node **array;
// };

// // Function to initialize the stack
// void initialization_stack(struct stack *s, int size) {
//     s->size = size;
//     s->top = -1;
//     s->array = (struct node**) malloc(size * sizeof(struct node*));
// }

// // Function to check if the stack is empty
// int isempty_stack(struct stack *s) {
//     return s->top == -1;
// }

// // Function to check if the stack is full
// int isfull_stack(struct stack *s) {
//     return s->top == s->size - 1;
// }

// // Function to push an element onto the stack
// void push(struct stack *s, struct node *value) {
//     if (isfull_stack(s)) {
//         cout << "Stack Overflow" << endl;
//     } else {
//         s->array[++s->top] = value;
//     }
// }

// // Function to pop an element from the stack
// struct node* pop(struct stack *s) {
//     if (isempty_stack(s)) {
//         cout << "Stack Underflow" << endl;
//         return NULL;
//     } else {
//         return s->array[s->top--];
//     }
// }

// // Peek function to get the top element of the stack without removing it
// struct node* peek(struct stack *s) {
//     if (isempty_stack(s)) {
//         cout << "Stack is empty" << endl;
//         return NULL;
//     } else {
//         return s->array[s->top];
//     }
// }










/*stack in c self best version*/







struct stack
{
    int top;
    int size;
    struct node **Q;

};

void initialization_stack(struct stack *q,int size)
{
     q->top=-1;
     q->size=size;
     q->Q=(struct node**)malloc(q->size*sizeof(struct node*));

}
int isempty_stack(struct stack *q)
{
    return q->top==-1;
}
int isfull(struct stack *q)
{
    return q->top==q->size-1;
}
void push(struct stack *q, struct node *t)
{
    if(isfull(q))
    cout<<"it's full"<<endl;
    else
    {  
       q->Q[++q->top]=t;
    }
}
struct node * pop(struct stack *q)
{ 
    if(isempty_stack(q))
    {
          cout<<"it's empty "<<endl;
          return NULL;
     }
    else
    return q->Q[q->top--];
}
/*only use to peak current top element*/

struct node *peek(struct stack *q)
{
      if(isempty_stack(q))
      {
        cout<<"stack empty"<<endl;
        return NULL;
      }
      else return q->Q[q->top];
}





