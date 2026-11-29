#include<stdio.h>
#include<stdlib.h>
int Maximum(int Arr[], int iLength)
{
    int iCnt =0 , iMax =0;

    for(iCnt=0, iMax = Arr[0]; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt]> iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

int Minimum(int Arr[], int iLength)
{
    int iCnt =0 , iMin =0;

    for(iCnt=0, iMin= Arr[0] ;iCnt< iLength ; iCnt++)
    {
        if(Arr[iCnt]  < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
}

void MaxMin(int Arr[], int iLength)
{
int iMin = 0; iMax = 0;
iMax = Maximum()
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

    iRet = Maximum(ptr,iSize);  // code reusability 
printf("Largest value is : %d\n", iRet);

    iRet = Minimum(ptr,iSize);
printf("smallest value is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
