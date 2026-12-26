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

    lseek(fd,10,SEEK_SET);  //shift the offset  and random aceess file 
    //SEEK_SET -> start
    //SEEK_END  -> reverse enpasun read
    //SEEK_CUR -> current 

    iRet =  read(fd,Arr,10);

    printf("Number of Byte sucessfully read from byte : %d\n",iRet);
    //   printf("Data from file : %s\n",Arr);
    
    //0- stdin(keyword)
    //1-stdout(console/screen/ monitor)
    //2-stderr (console/screen/ monitor)
    write(1,Arr,iRet);    //printf direct call sysmcall to write 

    close(fd);

   }

    return EXIT_SUCCESS;
}



//file IO
// open
//cret
// read
//write
//lseek
//unlink
//close