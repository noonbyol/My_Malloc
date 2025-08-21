/* Copyright (C) Komiljonova Mushtariybegim and Nurullaev Shoxjaxon
the project is done by komiljon_m and nurullay_s*/
#include "include/header.h"


int main()
{   
   char*new = (char*)my_malloc(10*sizeof(char));
    strcpy(new, "hello");
    printf("%s\n", new);
    my_free(new);

    char*second = (char*)my_calloc(30, sizeof(char));
    strcpy(second, "it must work better with tree");
    printf("%s\n", second);
    my_free(second);

    char*third = (char*)my_realloc(new, 60);
    strcat(third, "gejgndgnvxlkmvkl mklvnjv");
    printf("%s\n", third);
   
    return 0;
}