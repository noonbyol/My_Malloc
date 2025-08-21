/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/

#include "../include/header.h"


int MEM_SIZE  = 1024; 
int MAX_MEMORY = 4096;
hash_table *array_hash[1024];
void* allocated_pointer = NULL;
int used_size = 0;
int index_arr = 0;

void alloc_memory()
{
    allocated_pointer = mmap(NULL, MAX_MEMORY, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
} 

void create_hash(size_t array_size)
{
    array_hash[index_arr] = (hash_table*)allocated_pointer;
    array_hash[index_arr]->return_pointer = allocated_pointer + sizeof(hash_table);
    allocated_pointer += (sizeof(hash_table) + array_size);
    array_hash[index_arr]->is_free = false;
    array_hash[index_arr]->size = array_size;

    used_size += (sizeof(hash_table) + array_size);

    index_arr++;
}


void*search_free(size_t size)
{
    if(index_arr==0)
        return NULL;
    if(array_hash[index_arr] && array_hash[index_arr]->is_free == true)
    {
        return NULL;
    }
    else 
    {
        for(int i=0; i< index_arr; i++)
        {
            if(array_hash[i]->size == size)
            {
                if(array_hash[i]->is_free == false)
                    continue; 
                return array_hash[i]->return_pointer;
            } 
        }
        return NULL;
    }
}


void* my_malloc(size_t array_size)
{
    if (allocated_pointer == NULL)
    {
        alloc_memory();
    }
    void*searched_ptr = search_free(array_size);
    if(searched_ptr == NULL)
    {
        create_hash(array_size);
    }
    searched_ptr = array_hash[index_arr-1]->return_pointer;

    return searched_ptr;
}
