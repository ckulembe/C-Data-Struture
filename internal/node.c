#include        "node.h"

#include        <stdlib.h>

NODE *  create_node( void * _data )
{
        NODE *  _node = ( NODE * ) malloc( sizeof( NODE ) );
        if ( !_node )
                return ( NULL );
        _node->_data = _data;
        _node->_next = NULL;
        return  _node;
}

void            delete_node( NODE* _node, void (*_free)( void * _ptr ) )
{
        if ( !_node )
                return ;

        if ( _free != NULL && _node->_data )
                _free( _node->_data );
        
        free( _node );
        _node = NULL;
}

void*   node_detach( NODE* _node )
{
        if ( !_node )
                return NULL;

        void*   _data = _node->_data;
        delete_node( _node, NULL );     // deleta apenas o node
        return _data;
}

NODE*   unlink_node     ( NODE* _current )
{
        if ( !_current || !_current->_next )
                return NULL;

        NODE*   _next = _current->_next;
        _current->_next = NULL;
        return _next;
}

void    link_node       ( NODE* _current, NODE* _next )
{
        if ( !_current )
                return ;

        _current->_next = _next;
}

void*   node_get_data( const NODE* _node )
{
        return  ( !_node ) ? NULL : _node->_data;
}

void*   node_set_data( NODE* _node, void* _new_data )
{
        if ( !_node || !_new_data )
                return NULL;

        NODE*   _old_data = _node->_data;
        _node->_data = _new_data;
        return  _old_data;
}

NODE*   get_next_node( const NODE* _node )
{
        return ( !_node ) ? NULL : _node->_next;
}