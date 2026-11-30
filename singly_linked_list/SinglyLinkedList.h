#ifndef SINGLY_LINKED_LIST_H
#define SINGLY_LINKED_LIST_H

#include "../internal/node.h"

#include <stdio.h>
#include <stdlib.h>

// typedef struct Node {
//     void* _data;
//     struct Node* _next;
// } NODE;

typedef struct SINGLY_LINKED_LIST
{
    NODE*       _head;
    NODE*       _tail;
    size_t      _size;
}       SINGLY_LINKED_LIST;

SINGLY_LINKED_LIST* create_singly_linked_list();

void    delete_singly_linked_list(SINGLY_LINKED_LIST* _list, void (*_free)(void*));
void    clear_singly_linked_list(SINGLY_LINKED_LIST* _list, void (*_free)(void*));

int     append(SINGLY_LINKED_LIST* _list, NODE* _node);
int     prepend(SINGLY_LINKED_LIST* _list, NODE* _node);
int     is_empty(const SINGLY_LINKED_LIST* _list);
int     set(SINGLY_LINKED_LIST* _list, size_t index, NODE* _node);

void*   remove_at(SINGLY_LINKED_LIST* _list, size_t index);

// void*   get(SINGLY_LINKED_LIST* _list, size_t index);

// size_t  size(const SINGLY_LINKED_LIST* _list);

#endif // SINGLY_LINKED_LIST_H