#ifndef QUEUE_LINKED_BASED_H_INCLUDED
#define QUEUE_LINKED_BASED_H_INCLUDED
#define QueueEntry int

 typedef struct queueNode{
     QueueEntry entry;
     struct queueNode *next;
 }queueNode;

typedef struct queue{
     queueNode *Front;
     queueNode *Rear;
     int size;
 }queue;

void initialize_queue(queue *q);

void append(queue *q,QueueEntry e);

void serve(queue *q,QueueEntry *e);

int IsQueueEmpty(queue*q);

int IsQueueFull(queue*q);

int queueSize(queue *q);

int clearQueue(queue *q);

void display(QueueEntry element);

void TraverseQueue(queue *q, void (*P_display)(QueueEntry));

#endif // QUEUE_LINKED_BASED_H_INCLUDED
