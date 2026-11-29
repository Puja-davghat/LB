#include<stdio.h> // string 
#include<stdlib.h>

int main ()
{

char Arr[50] = {'\0'};

printf("Enter String :\n");
scanf("%[^'\n']s", Arr); // regural expression [^'\n']s 

printf("Entered String is : %s\n", Arr);


    return EXIT_SUCCESS;
}