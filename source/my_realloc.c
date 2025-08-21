/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/

#include "../include/header.h"

extern int index_arr;
extern hash_table *array_hash[1024];

void*my_realloc(void*ptr, size_t size)
{ 
    size_t old_size;
    hash_table*from_hash;
    for(int i=0; i<index_arr; i++)
        {
            if(array_hash[i]->return_pointer == ptr)
            {
               from_hash = array_hash[i];
               old_size = array_hash[i]->size;
            }
        }
    if(from_hash == NULL)
    {   
        return my_malloc(size);
    }
    void*new = my_malloc(size);
    memcpy(new, ptr, old_size);
    my_free(ptr);

    return new;
}