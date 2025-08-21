/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/

#ifndef STRUCTS_MALLOC
#define STRUCTS_MALLOC

#include <string.h>
#include <string.h>
#include <stdbool.h>
#include <stdio.h>
#include <sys/mman.h>

typedef struct hash_table
{
    size_t size;
    bool is_free;
    void* return_pointer;
} hash_table;



#endif

// --------------------malloc----------------------//

#ifndef MY_MALLOC 
#define MY_MALLOC

void alloc_memory();
void create_hash(size_t);
void*search_free(size_t);
void* my_malloc(size_t);

#endif



// --------------------free----------------------//


#ifndef MY_FREE 
#define MY_FREE

void making_null(void*, int);
void my_free(void*);

#endif



// --------------------calloc----------------------//

#ifndef MY_CALLOC 
#define MY_CALLOC

void*my_calloc(size_t, size_t);

#endif


// --------------------realloc----------------------//


#ifndef MY_REALLOC
#define MY_REALLOC

void*my_realloc(void*, size_t);

#endif
