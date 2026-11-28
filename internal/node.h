#ifndef NODE_H
#define NODE_H

typedef struct  _NODE
{
        void *          _data;   // Data
        struct  _NODE *  _next;   // Next element
}       NODE;

void*   node_detach( NODE* _node );
NODE*   create_node( void * _data );
void    delete_node( NODE* _node, void (*_free)( void * _ptr ) );

NODE*   unlink_node     ( NODE *current );
void    link_node       ( NODE *current, NODE *next );

void*   node_get_data( const NODE* _node );
void*   node_set_data( NODE* _node, void* _new_data );
NODE*   get_next_node( const NODE* _node );

#endif