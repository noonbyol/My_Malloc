/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/

#include "../include/header.h"

extern int index_arr;
extern hash_table *array_hash[1024];
void making_null(void*arr, int size)
{ 
   memset(arr, 0, size); 
}

void my_free(void*ptr)
{
    if(ptr!=NULL)
    {
        for(int i=0; i<index_arr; i++)
        {
            if(array_hash[i]->return_pointer == ptr)
            {
                if(array_hash[i]->is_free == false)
                {
                    array_hash[i]->is_free = true;
                    making_null(array_hash[i]->return_pointer, array_hash[i]->size);
                }
                else 
                {
                    perror("double free detector catch");
                }
            }
        }
    }   
}
