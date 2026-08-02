#include <stdio.h>
#include <stdlib.h>
#include "queue_linked_based.h"

int main()
{
    //test
    queue q;
    initialize_queue(&q);
    for(int i=0; i<=5;i++){
        append(&q,i);
    }
    int y;
    for(int i=0;i<3;i++){
        serve(&q,&y);
        printf("%d\n",y);
    }
    for(int i=20; i< 30;i++){
                append(&q,i);
    }
    printf("\n");
    TraverseQueue(&q,display);
    printf("\n");
    TraverseQueue(&q,display);
    clearQueue(&q);
    for(int i=0; i<=5;i++){
        append(&q,i);
    }
    printf("\n");
    TraverseQueue(&q,display);

    return 0;
}
