#include        "SinglyLinkedList.h"

SINGLY_LINKED_LIST*     create_singly_linked_list()
{
        SINGLY_LINKED_LIST*     _linked_list = ( SINGLY_LINKED_LIST* ) malloc(sizeof(SINGLY_LINKED_LIST));
        if ( !_linked_list )
                return NULL;
        
        _linked_list->_head = NULL;
        _linked_list->_tail = NULL;
        _linked_list->_size = 0;

        return _linked_list;
}

void    delete_singly_linked_list(SINGLY_LINKED_LIST* _list, void (*_free)(void*))
{
        if ( !_list )
                return ;

        NODE*   _current = _list->_head;
        while ( _current )
        {
                NODE*   _next_node = _current->_next;
                delete_node( _current, _free );
                _current = _next_node; 
        }

        free( _list );
}

void    clear_singly_linked_list(SINGLY_LINKED_LIST* _list, void (*_free)(void*))
{
        if ( !_list )
                return ;

        NODE*   _current = _list->_head;
        while ( _current )
        {
                NODE*   _next_node = _current->_next;
                delete_node( _current, _free );
                _current = _next_node; 
        }

        _list->_head = NULL;
        _list->_tail = NULL;
        _list->_size = 0;
}

int     append(SINGLY_LINKED_LIST* _list, NODE* _node )
{
        if ( !_list || !_node )
                return 0;

        if ( !_list->_head && _list->_size == 0 )
        {
                _list->_head = _node;
                _list->_tail = _node;
        }
        else
        {
                link_node( _list->_tail, _node );
                _list->_tail = _node;
        }
        _list->_size++;
        return 1;
}

int     prepend(SINGLY_LINKED_LIST* _list, NODE* _node)
{
        if ( !_list || !_node )
                return 0;

        if ( _list->_size == 0 )
        {
                _list->_head = _node;
                _list->_tail = _node;
        }
        else
        {
                NODE*   _next_node = _list->_head;
                _list->_head = _node;
                _list->_head->_next = _next_node;
        }
        _list->_size++;
        return 1;
}

int     is_empty(const SINGLY_LINKED_LIST* _list)
{
        if ( !_list )
                return 0;

        return ( _list->_size == 0 ) ? 1 : 0;
}

int     set(SINGLY_LINKED_LIST* _list, size_t index, NODE* _node)
{
        if ( !_list || !_node )
                return 0;

        if ( index == 0 )
                return prepend( _list, _node );

        if ( index >= _list->_size )
                return append( _list, _node ); 

        size_t  _index = 0;
        while ( _index <= index )
        {
                NODE*   _node_  = _list->_head;
                if ( _index + 1 == index )
                {
                        _node->_next = _node_->_next;
                        _node_->_next = _node;
                        _list->_size++;
                        break ;
                }
                _list->_head    = _node_->_next;
                ++_index;
        }
        return 1;
}

void*   remove_at(SINGLY_LINKED_LIST* _list, size_t index)
{
        if ( !_list || (index >= _list->_size || _list->_size == 0) )
                return NULL;
        
        if (index == 0)
        {
                NODE*   _node = _list->_head;
                if ( _list->_size == 1 )
                        _list->_tail = NULL;
                _list->_head = _list->_head->_next;
                _list->_size--;
                return node_detach( _node );
        }

        NODE*   _head = _list->_head;

        int     i = 0;
        while ( ++i < (int) index )
                _head = _head->_next;
                
        NODE*   _removed_node   = _head->_next;
        if ( _removed_node->_next )
                _head->_next = _removed_node->_next;
        else
        {
                _list->_tail = _head;
                _head->_next = NULL;
        }
        _removed_node->_next = NULL;
        _list->_size--;
        return node_detach(_removed_node);
}