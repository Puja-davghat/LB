#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
  int iTemp = 0;

  int *start = NULL, *end = NULL;
  
  start =Arr;
  end = &Arr[iLength-1];    // last array adress

  while(start <  end)
    {
        iTemp = *start;
        *start = *end;
        *end = iTemp;

        start++;
    end--;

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
    if( NULL == ptr)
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
// time complexity N/2