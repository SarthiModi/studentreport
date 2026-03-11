#include<stdio.h>
#include<string.h>
void registe(struct logindet reg)
{
    FILE  *p;
    printf("Enter User Name:");
    gets(reg.uname);
    printf("Enter password");
    gets(reg.password);
    p=fopen("authentication.txt","a");
    fprintf(p,"%s\n%s\n",reg.uname,reg.password);
    fclose(p);
}
int loginn(struct logindet in)
{
    FILE *p;
    char ch;
    struct logindet temp;
    int a,b,t;
  p=fopen("authentication.txt","r");
  printf("enter user name:");
  gets(in.uname);
  printf("enter password:");
  gets(in.password);
  while((fscanf(p,"%s",temp.uname)!=EOF))
  {
    fscanf(p,"%s",temp.password);
    b=strcmp(temp.uname,in.uname);
    a=strcmp(temp.password,in.password);
    if(a==0&&b==0)
    {
    t=1;
    return 1;}
  }
  if(t!=1)
  {
     printf("\t\tWRONG USER NAME OR PASSWORD\n");
     return t;
  }
}