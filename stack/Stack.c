#include        "Stack.h"

STACK*  create_stack()
{
        STACK*  _stack = ( STACK* ) malloc( sizeof( STACK ) );
        if ( !_stack )
                return NULL;
        _stack->_node = NULL;
        _stack->_size = 0;
        return _stack;
}

void    delete_stack( STACK* _stack, void (*_f)( void* _ptr ) )
{
        if ( !_stack )
                return ;

        NODE*   _current_node = _stack->_node;
        while ( _current_node )
        {
                _stack->_node = _current_node->_next;
                _stack->_size--;
                delete_node( _current_node, _f );
                _current_node = _stack->_node;
        }
        free( _stack );
}

void    push_in_stack( STACK* _stack, NODE* _node )
{
        if ( !_stack || !_node )
                return ;
        link_node( _node, _stack->_node );
        _stack->_node = _node;
        _stack->_size++;
}

size_t  size_of_stack( STACK* _stack )
{
        return ( !_stack ) ? 0 : _stack->_size;
}

int     is_empty_stack( STACK*  _stack )
{
        return ( _stack->_size == 0 ) ? 1 : 0;
}

void*   peek_stack( STACK* _stack )
{
        return node_get_data( _stack->_node );
}

void*   pop_in_stack( STACK* _stack )
{
        NODE*   _node = _stack->_node;
        _stack->_node = unlink_node( _node );
        _stack->_size--;
        return node_detach( _node );
}