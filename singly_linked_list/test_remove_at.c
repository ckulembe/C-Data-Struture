#include "SinglyLinkedList.h"
#include <assert.h>
#include <stdio.h>

static void fail(const char* test)
{
        printf("FALHOU: %s\n", test);
}

static SINGLY_LINKED_LIST* list_of_3(int* a, int* b, int* c)
{
        SINGLY_LINKED_LIST* list = create_singly_linked_list();
        assert(list);
        assert(append(list, create_node(a)));
        assert(append(list, create_node(b)));
        assert(append(list, create_node(c)));
        return list;
}

int main(void)
{
        int a = 10, b = 20, c = 30;

        SINGLY_LINKED_LIST* list = list_of_3(&a, &b, &c);
        void* removed = remove_at(list, 1);
        if (removed != &b || list->_size != 2 || list->_tail != list->_head->_next)
                fail("remocao no indice 1");
        else
                printf("PASSOU: remocao no indice 1\n");
        delete_singly_linked_list(list, NULL);

        list = list_of_3(&a, &b, &c);
        removed = remove_at(list, 2);
        if (removed != &c || list->_size != 2 || list->_tail != list->_head->_next)
                fail("remocao no ultimo indice");
        else
                printf("PASSOU: remocao no ultimo indice\n");
        delete_singly_linked_list(list, NULL);

        list = list_of_3(&a, &b, &c);
        removed = remove_at(list, 0);
        if (removed != &a || list->_size != 2 || list->_tail == list->_head)
                fail("remocao no inicio");
        else
                printf("PASSOU: remocao no inicio\n");
        delete_singly_linked_list(list, NULL);

        list = create_singly_linked_list();
        append(list, create_node(&a));
        removed = remove_at(list, 0);
        if (removed != &a || list->_size != 0 || list->_head != NULL || list->_tail != NULL)
                fail("remocao da unica lista");
        else
                printf("PASSOU: remocao da unica lista\n");
        delete_singly_linked_list(list, NULL);

        list = list_of_3(&a, &b, &c);
        removed = remove_at(list, 3);
        if (removed != NULL || list->_size != 3)
                fail("indice fora dos limites");
        else
                printf("PASSOU: indice fora dos limites\n");
        delete_singly_linked_list(list, NULL);

        if (remove_at(NULL, 0) != NULL)
                printf("FALHOU: lista nula\n");
        else
                printf("PASSOU: lista nula\n");

        return 0;
}
