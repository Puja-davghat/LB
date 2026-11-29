#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h> 

bool ChkPalindrome(int Arr[], int iLength)
{
    int iStart = 0;
    int iEnd = iLength - 1;    
    bool bFlag = true;

    while(iStart <= iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false; 
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    bool bRet = false;
   
    printf("Enter the Number Of Elements : \n");
    scanf("%d", &iSize);

    // 2. Allocate dynamic memory based on iSize
    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL) 
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    } 
bRet = ChkPalindrome(ptr, iSize);// bret updation
    if(bRet == true)
    {
        printf("Array is Palindrome.\n");
    }
    else
    {
        printf("Array is Not Palindrome.\n");
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}
