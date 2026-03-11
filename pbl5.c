#include<stdio.h>
void printd(int n,int ns,FILE *p,struct student s[],int mns)
{
    int i=0,j=0,rno;
    float mks,mkstotal,per;
    char sname[30],grade,temp[30];
    while((fscanf(p,"%[^\n]s",sname))!=EOF){
        getchar();
        fscanf(p,"%d",&rno);
        printf("Name:%s\nRoll no.:%d\n",sname,rno);
        for(j=0;j<n;j++)
        {
            fscanf(p,"%f",&mks);
            printf("Subject %d Marks:%0.2f\n",j+1,mks);
        }
        fscanf(p,"%f%f%c%c",&mkstotal,&per,&grade,temp);
        printf("Total Marks:%0.2f\nPercentage:%0.2f\nGrade:%c\n",mkstotal,per,grade);
    }
}   