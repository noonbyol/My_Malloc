/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/

#include "../include/header.h"


void*my_calloc(size_t first_size, size_t second_size)
{
    size_t size_total = first_size + second_size;

    void*new = my_malloc(size_total);
    making_null(new, size_total);
    return new;
}