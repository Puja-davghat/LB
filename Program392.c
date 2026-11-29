#include<stdio.h>
#include<stdlib.h>// in 

void Reverse(int Arr[], int iLength)
{
    int iStart =0, iEnd = 0, iTemp = 0;

    iStart =0;
    iEnd = iLength-1;
    while(iStart <= iEnd)
    {
        iTemp = Arr[iStart];
        Arr[iStart] = Arr[iEnd];
        Arr[iEnd] = iTemp;

        iStart++;
    iEnd--;

    }
    
    
}
int main()
{
    
    int  iSize =0,iCnt =0;
    int iRet =0;
    int *ptr = NULL;
    printf("Enter the Number Of Element : \n");
    scanf("%d",&iSize);


    ptr = (int *)malloc(iSize * sizeof(int));
    if( NULL == ptr)// ISSUE resolved
    {
        printf("Error : unable to allocate memory\n");
        return EXIT_FAILURE; 
    }

    printf("Enetr the Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);

    } 
Reverse(ptr, iSize);

printf("Arry After Swapping: \n");
for(iCnt = 0; iCnt <iSize; iCnt ++)
{
    printf("%d\n",ptr[iCnt]);
}
    free(ptr);

    return EXIT_SUCCESS;
}
// time complexity N