/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int n,a=0,b=1,c,i;

    printf("Enter number of terms: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
}
