#include <stdio.h>
#include <stdlib.h>
#include "queue_linked_based.h"


void initialize_queue(queue *q){
    q->Front=NULL;
    q->Rear=NULL;
    q->size=0;
}


void append(queue *q,QueueEntry e){
    queueNode *qn= (queueNode*)malloc(sizeof(queueNode));
    qn->entry=e;
    qn->next=NULL;
    if(q->Front==NULL)
        q->Front=qn;
    else
        q->Rear->next=qn;
    q->Rear=qn;
    q->size++;
}

void serve(queue *q,QueueEntry *e){
    queueNode *qn;
    qn=q->Front;
    *e=qn->entry;
    q->Front=qn->next;
    free(qn);
    q->size--;
    if(q->Front==NULL){
        q->Rear=NULL;
        q->size=0;
        }

}

int IsQueueEmpty(queue*q){
    if(q->size==0)
        return 1;
    else
        return 0;
}


int IsQueueFull(queue*q){
        return 0;
}

int queueSize(queue *q){
    return q->size;
}

int clearQueue(queue *q){
    queueNode *qn;
    while(q->Front){
        qn=q->Front;
        q->Front=qn->next;
        free(qn);
        }
    q->Rear=NULL;
    q->size=0;
    }


void display(QueueEntry element){
    printf("the element is: %d\n",element);
}


void TraverseQueue(queue *q, void (*P_display)(QueueEntry)){
     queueNode *qn =q->Front;
     while(qn){
        P_display(qn->entry);
        qn=qn->next;
     }
}
