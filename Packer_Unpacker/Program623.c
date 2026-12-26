#include<stdio.h>
#include<fcntl.h>

int main()
{
    write(1,"Jay Ganesh...",13);

    return 0;
}

// printf internally call write
// scanf internally call read