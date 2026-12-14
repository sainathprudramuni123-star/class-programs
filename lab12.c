#include<stdio.h>
#include<string.h>
void main()
{
char firstname[1000],initial[1000],name[1000];
int i=0,j=0,len,limit;
printf("enter the firstname:");
scanf("%s",firstname);
printf("enter initial");
scanf("%s",initial);
printf("enter the limit");
scanf("%d",&limit);


while(firstname[i]!='\0')
{
name[i]=firstname[i];
i++;
}
firstname[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
j++;j++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}
printf("combined name%s\n",name);
printf("the length of name,%d\n",len);
if(len<=limit)
printf("name fits to the wrist band");
else
("does not fit\n");
}


