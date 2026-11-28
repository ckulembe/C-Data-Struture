#ifndef STACK_H
#define STACK_H

#include        <stdlib.h>

#include        "../internal/node.h"

typedef struct
{
        NODE*   _node;
        size_t  _size;
}       STACK;

STACK*  create_stack();

void    delete_stack( STACK* _stack, void (*_f)( void* _ptr ) );
void    push_in_stack( STACK* _stack, NODE* _node );

size_t  size_of_stack( STACK* _stack );

int     is_empty_stack( STACK*  _stack );

void*   peek_stack( STACK* _stack );
void*   pop_in_stack( STACK* _stack );

#endif