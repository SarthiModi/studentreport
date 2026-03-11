#include<stdio.h>
struct logindet{
  char uname[30];
  char password[30];
}reg;
struct student{
 char uname[20];
 int rollno;
  float marks[5];
};
#include "pbl2.c"
#include "pbl5.c"
#include "pbl6.c"
#include "pbl7.c"
#include "pbl8.c"
void main()
{
  int n,ns,t=0,c,flag=0,rollno,mns=0,c1=0;
  FILE *p;
  char ch;
  struct student s[30],temp1;
  struct logindet in;
  while(t!=1)
  {
    printf("\t\tEnter choice\n1.To register\n2.To Login\n3.To Exit\n");
  scanf("%d",&c1);
  getchar();
    switch(c1){
      case 1:
      {
        registe(reg);
      break;
      }
      case 2:
      {
        t= loginn(in);
        break;
      }
      case 3:
      {
        flag =1;
        break;
      }
   }
   if(flag==1)
   break;
  }
  if(t==1)
  {
    printf("\t\t\t\tLOGIN SUCCESSFULL\n");
  }
  while(t==1)
  {
    printf("\n\t\tEnter choice\n\n1.To input data in new file\n2.To display stored data\n3.To Serch data of particular student\n4.To add data of more students\n5.To Exit\n");
    scanf("%d",&c);
    switch(c)
    {
      case 1:
      {
        printf("enter number of students:");
         scanf("%d",&ns);
        p=fopen("det.txt","w+");
        inputd(3,ns,p,s);
        fclose(p);
        break;
      }
      case 2:
      {
        p=fopen("det.txt","r");
        if((ch=getc(p))==EOF){
        printf("\t\t\t\tNO DATA TO DISPLAY\n");
        fclose(p);}
        else
        {
          rewind(p);
          printd(3,ns,p,s,mns);
          fclose(p);
        }
        break;
      }
      case 3:
      {
        printf("Enter roll no of student:");
        scanf("%d",&rollno);
        p=fopen("det.txt","r");
        if((ch=getc(p))==EOF){
        printf("\t\t\t\tNO DATA TO DISPLAY\n");
        fclose(p);}
        else
        {
          rewind(p);
          search(rollno,ns,3,p);
          fclose(p);
        }
        break;
      }
      case 4:
      {
        p=fopen("det.txt","a+");
        printf("Enter no of Students:");
        scanf("%d",&mns);
        adddet(ns,mns,3,p,s);
        ns=mns+ns;
        mns=0;
        fclose(p);
        break;
      }
      case 5:
      {
        fclose(p);
        t=0;
        break;
      }
      default :
      {
        printf("\t\t\t\tINVALID CHOICE\n");
      }
    }
  }
}