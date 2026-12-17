#include <stdio.h>
#include <stdlib.h>
struct circularQueue
{
    int size;
    int f;
    int r;
    int* arr;
};

int isFull(struct circularQueue * q){
    if (((q-> r+1)% q-> size) == q->f)
    {
        return 1;
    }
    else{
        return 0;
    }
}

int isEmpty(struct circularQueue * q){
    if (q->f == q->r)
    {
        return 1;
    }
    else{
        return 0;
    }
    
}

void enqueue(struct circularQueue * q , int value){
    if (isFull(q))
    {
        printf("This Queue is full\n");
    }
    else{
            q->r = (q->r+1)%q->size;
            q-> arr[q->r] = value;
            printf("Enqued ELEMENT: %d\n",value);
    }
    
}
int dequeue(struct circularQueue* q ){
    int a = -1;
    if (isEmpty(q))
    {
        printf("This Queue is Empty\n");
    }
    else{
            q->f = (q->f+1)%q->size;
            a = q-> arr[q->f];
    }
    return a;
    
}





int main(){
        struct circularQueue q;
        q.size = 4;
        q.f = q.r = 0;
        q.arr = (int*)malloc (q.size*sizeof(int));

        if (isEmpty(&q))
        {
            printf("The Queue is Empty\n");
        }
        
        
        // ENQUEUE FEW ELEMENTS
        enqueue(&q,05);
        enqueue(&q,15);
        enqueue(&q,25);
        enqueue(&q,35);
        // enqueue(&q,45);
        
        
        printf("Dequeuing element %d\n" , dequeue(&q));
        printf("Dequeuing element %d\n" , dequeue(&q));
        printf("Dequeuing element %d\n" , dequeue(&q));
        // printf("Dequeuing element %d\n" , dequeue(&q));



        
        if (isEmpty(&q))
        {
            printf("The Queue is Empty\n");
        }
        
        if (isFull(&q))
        {
            printf("The Queue is Full\n");
        }
    return 0;
}