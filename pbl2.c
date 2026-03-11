#include<stdio.h>
#include"pbl4.c"
void inputd(int n,int ns,FILE *p,struct student s[])
{
    int i,j,k,rno,flag=0;
    char sname[30],gradec;
    float mks,mkstotal,per;
    for(i=0;i<ns;i++)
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
            grade(i,n,p,s);
        }
    }
}