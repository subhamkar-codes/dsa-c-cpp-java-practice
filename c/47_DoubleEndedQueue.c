#include <stdio.h>
#include <stdlib.h>

struct DEqueue {
    int size;
    int f;
    int r;
    int* arr;
};

int isEmpty(struct DEqueue* q) {
    return q->f == -1;
}

int isFull(struct DEqueue* q) {
    return (q->f == 0 && q->r == q->size - 1);
}

void enqueueRear(struct DEqueue* q, int value) {
    if (q->r == q->size - 1) {
        printf("Queue overflow at rear\n");
        return;
    }
    if (isEmpty(q)) {
        q->f = q->r = 0;
    } else {
        q->r++;
    }
    q->arr[q->r] = value;
}

void enqueueFront(struct DEqueue* q, int value) {
    if (q->f == 0) {
        printf("Queue overflow at front\n");
        return;
    }
    if (isEmpty(q)) {
        q->f = q->r = 0;
    } else if (q->f == -1) {
        q->f = q->r = 0;
    } else {
        q->f--;
    }
    q->arr[q->f] = value;
}

int dequeueFront(struct DEqueue* q) {
    if (isEmpty(q)) {
        printf("This Queue is Empty\n");
        return -1;
    }
    int val = q->arr[q->f];
    if (q->f == q->r) {
        q->f = q->r = -1; // Queue becomes empty
    } else {
        q->f++;
    }
    return val;
}

int dequeueRear(struct DEqueue* q) {
    if (isEmpty(q)) {
        printf("This Queue is Empty\n");
        return -1;
    }
    int val = q->arr[q->r];
    if (q->f == q->r) {
        q->f = q->r = -1; // Queue becomes empty
    } else {
        q->r--;
    }
    return val;
}

int main() {
    struct DEqueue q;
    q.size = 100;
    q.f = q.r = -1;
    q.arr = (int*)malloc((size_t)q.size * sizeof(int));
    if (!q.arr) {
        return 1;
    }

    if (isEmpty(&q)) {
        printf("The Queue is Empty\n");
    }

    enqueueRear(&q, 12);
    enqueueRear(&q, 15);
    enqueueFront(&q, 5); 

    printf("Dequeuing front: %d\n", dequeueFront(&q));
    printf("Dequeuing rear: %d\n", dequeueRear(&q));
    printf("Dequeuing front: %d\n", dequeueFront(&q));

    if (isEmpty(&q)) {
        printf("The Queue is Empty\n");
    }

    if (isFull(&q)) {
        printf("The Queue is Full\n");
    }

    free(q.arr);
    return 0;
}