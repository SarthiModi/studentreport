#include<stdio.h>
#include "pbl1.c"
void adddet(int ns,int mns,int n,FILE *p,struct student s[])
{
    int i,j,flag,rno;
    float mks,per,mkstotal;
    char gradec,sname[30];
    for(i=0;i<mns;i++)
    {     
        flag=0;
        getchar();
        printf("Name:");
        gets(s[i].uname);
        printf("Roll No:");
        scanf("%d",&s[i].rollno);
        rewind(p);
        while((fscanf(p,"%[^\n]", sname)!=EOF))
        {
            fscanf(p, "%d", &rno);      
            for (j = 0; j < n; j++) 
            {
                fscanf(p, "%f", &mks);  
            }
            fscanf(p, "%f%f %c", &mkstotal, &per, &gradec); 
            if(s[i].rollno==rno)
            {
                printf("\t\tROLL NO PREVIOUSLY USED ENTER DETAILS AGAIN\n");
                i--;
                flag=1;
                break;
            }
        }
        if(flag==0)
        {
            fseek(p,0,2);
            fprintf(p,"%s\n",s[i].uname);
            fprintf(p,"%d ",s[i].rollno);
            for(j=0;j<n;j++)
            {
                printf("Subject %d Marks:",j+1);
                scanf("%f",&s[i].marks[j]);
                fprintf(p,"%0.02f ",s[i].marks[j]);
            }
             grade1(i,n,p,s);
        }
    }
}