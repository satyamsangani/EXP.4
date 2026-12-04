/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int c,blank=0,tab=0,line=0;

    printf("Enter text (press Ctrl+D to stop):\n");

    while((c=getchar())!=EOF)
    {
        if(c==' ')
            blank++;
        else if(c=='\t')
            tab++;
        else if(c=='\n')
            line++;
    }

    printf("\nBlanks = %d",blank);
    printf("\nTabs = %d",tab);
    printf("\nNewlines = %d",line);
}
