#include "dll.h"

int delete_list(Dlist** res_head2, Dlist** res_tail2){
    if(*res_head2 == NULL && *res_tail2 == NULL){
        return LIST_IS_EMPTY;
    }else{
        *res_head2 = (*res_head2)->prev;
        *res_tail2 = (*res_tail2)->next;
        free(*res_head2);
        *res_head2 = *res_tail2 = NULL;
    }
    return SUCCESS;
}