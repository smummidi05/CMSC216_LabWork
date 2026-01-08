#include <malloc.h>
#include <mcheck.h>
#include <stdio.h>
#include <stdlib.h>

#include "my_memory_checker_216.h"

int global_memory_checker_usage;

void start_memory_check()
{
    mcheck_pedantic(NULL);
    global_memory_checker_usage = mallinfo().uordblks;

    #if defined(DEBUG)
    printf("Check started: Current usage: %d bytes\n", global_memory_checker_usage);
    #endif
}

int stop_memory_check()
{
    int ret = 0;
    global_memory_checker_usage = mallinfo().uordblks - global_memory_checker_usage;
    if (global_memory_checker_usage) {
        printf("ERROR: memory leak detected (%d bytes)\n", global_memory_checker_usage);
        ret = -1;
    }
    #if defined(DEBUG)
    printf("Check stopped: Current usage: %d bytes\n", global_memory_checker_usage);
    #endif

    mcheck_check_all();

    return ret;
}
