#include<stdio.h> // string 
#include<stdlib.h>

    void Display(char *str)
{
    // Fixed: Changed '=' to '!=' so it checks for the end of the string
    while(*str != '\0')
    {
        printf("%c\n", *str);
        str++;
    }
}

int main ()
{

char Arr[50] = {'\0'};

printf("Enter String :\n");
scanf("%[^'\n']s", Arr); // regural expression [^'\n']s 

Display(Arr);



    return EXIT_SUCCESS;
}