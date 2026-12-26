#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h> 
#include<unistd.h>
#include<string.h>

int main()
{
    int iRet = 0; 
   int fd = 0;
   char Arr[20] = {'\0'};
   fd = open("LB.txt",O_RDONLY ); // write and using append

   if(fd == -1 )
   {
    printf("Unable to open file ");
    return EXIT_FAILURE;

   }
   else
   {
    printf("File gets Successfully opend with fd :%d\n",fd);

   iRet =  read(fd,Arr,10);

   printf("Number of Byte sucessfully read from byte : %d\n",iRet);
 //   printf("Data from file : %s\n",Arr);

    close(fd);

   }

    return EXIT_SUCCESS;
}