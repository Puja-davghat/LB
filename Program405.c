

#include<stdio.h>
#include<stdlib.h>
void Strrevx(char *Str)
{
    int iLength = 0;
    int iCnt =0;
    char *Start = Str ;
    char *End = NULL;
    char temp = '\0';


     while (*Str != '\0') //logic of  count length
   {
    iLength++;
    Str++;
   }
    
   Str--;
   End = Str ; 


   while(Start < End)
   {

temp = *Start;
*Start = *End;
*End = temp;

    Start++;
    End--;
   }
}

int main ()
{

char Arr[50] = {'\0'};

printf("Enter String :\n");
scanf("%[^'\n']s", Arr);  

Strrevx(Arr);
printf("Reverse String is :%s\n", Arr);


    return EXIT_SUCCESS;
}