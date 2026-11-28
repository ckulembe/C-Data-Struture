#ifndef QUEUE_H
#define QUEUE_H

#include        <stdlib.h>

#include        "../internal/node.h"

typedef struct _QUEUE
{
        NODE*   _head;
        NODE*   _tail;
        size_t  _size;
}       QUEUE;

QUEUE*  create_queue();

void    clear_queue( QUEUE* _queue, void (*_free)(void*) );
void    delete_queue( QUEUE* _queue, void (*_free)(void*) );

int     enqueue( QUEUE* _queue, NODE* _node );
int     queue_is_empty( QUEUE* _queue );

void*   dequeue( QUEUE* _queue );
void*   queue_front( const QUEUE* _queue );
void*   queue_back( const QUEUE* _queue );

size_t  queue_size( QUEUE* _queue );

#endif // QUEUE_H