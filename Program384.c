#include<stdio.h>
#include<stdlib.h>


void MaxMin(int Arr[], int iLength)
{
int iMin = 0, iMax = 0, iCnt =0;


    for(iCnt=0, iMax = Arr[0]; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }


    for(iCnt=0, iMin= Arr[0] ;iCnt< iLength ; iCnt++)
    {
        if(Arr[iCnt]  < iMin)
        {
            iMin = Arr[iCnt];
        }
    }


printf("Largest value is : %d\n",iMax);
printf("smallest value is : %d\n", iMin);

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
    MaxMin(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}
// time complexity 2n