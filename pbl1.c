#include<stdio.h>

void grade1(int i,int n,FILE *p,struct student s[])
{
    int j;
    float total=0,percent;
    char grade;
    for(j=0;j<n;j++)
    {
        total=total+s[i].marks[j];
    }
    percent=total/n;
    if(percent>90)
    {
        grade='A';
    }
    else if(percent>80)
    {
        grade='B';
    }
    else if(percent>65)
    {
        grade='C';
    }
    else if(percent>45)
    {
        grade='D';
    }
    else
    {
        grade='F';
    }
    fprintf(p,"%f %f%c\n",total ,percent,grade);
}