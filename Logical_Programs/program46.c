#include<stdio.h>
#include<stdlib.h>

float Average(int iNo1, int iNo2, int iNo3)
{
  float fAns = 0.0f;
  fAns = ((float)iNo1 + (float)iNo2 + (float)iNo3) /3;       //Typecasting
  return fAns;
}

int main()
{
 int iValue1 = 0, iValue2 = 0, iValue3 = 0;
 float fAns = 0.0f;

    printf("Enter First Number : \n");
    scanf("%d",&iValue1);

    printf("Enter second Number : \n");
    scanf("%d",&iValue2);

    printf("Enter third Number : \n");
    scanf("%d",&iValue3);

    
fAns = Average(iValue1, iValue2, iValue3);

printf("Average number is : %f\n",fAns);

    return EXIT_SUCCESS;
}