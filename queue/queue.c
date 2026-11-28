#include        "queue.h"

QUEUE*  create_queue()
{
        QUEUE*  _queue = ( QUEUE* ) malloc( sizeof(QUEUE) );
        if ( !_queue )
                return NULL;

        _queue->_head = NULL;
        _queue->_tail = NULL;
        _queue->_size = 0;

        return _queue;
}

void    delete_queue( QUEUE* _queue, void (*_free)(void*) )
{
        if ( !_queue )
                return;

        NODE*   _current = _queue->_head;
        while ( _current )
        {
                NODE*   _next = _current->_next;
                delete_node( _current, _free );
                _current = _next;
        }

        free( _queue );
}

void    clear_queue( QUEUE* _queue, void (*_free)(void*) )
{
        if ( !_queue )
                return;

        NODE*   _current = _queue->_head;
        while ( _current )
        {
                NODE*   _next = _current->_next;
                delete_node( _current, _free );
                _current = _next;
        }

        _queue->_head = NULL;
        _queue->_tail = NULL;
        _queue->_size = 0;
}

int    enqueue( QUEUE* _queue, NODE* _node )
{
        if ( !_queue || !_node )
                return 0;

        if ( !_queue->_head && _queue->_size == 0 )
        {
                _queue->_head = _node;
                _queue->_tail = _node;
        }
        else
        {
                link_node( _queue->_tail, _node );
                _queue->_tail = _node;
        }
        _queue->_size++;
        return 1;
}

void*   dequeue( QUEUE* _queue )
{
        if ( !_queue || !_queue->_head )
                return NULL;

        if ( _queue->_size == 1 )
                _queue->_tail = NULL;

        NODE*   _node = _queue->_head;
        _queue->_head = _node->_next;
        void*   _data = node_detach( _node );
        _queue->_size--;

        return _data;
}

void*   queue_front( const QUEUE* _queue )
{
        return ( !_queue || !_queue->_head ) ? NULL : _queue->_head->_data;
}

void*   queue_back( const QUEUE* _queue )
{
        return ( !_queue || !_queue->_tail ) ? NULL : _queue->_tail->_data;
}

size_t  queue_size( QUEUE* _queue )
{
        return ( !_queue ) ? 0 : _queue->_size;
}

int     queue_is_empty( QUEUE* _queue )
{
        return ( !_queue || _queue->_size == 0 );
}