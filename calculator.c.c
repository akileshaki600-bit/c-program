#include<stdio.h>
int main(){
    int n1,n2,choice, res;
    printf("n enter the number");
    scanf("%d%d",&n1,&n2);
    printf("/n enter 1 for add,2 for sub,and 3for multiple");
    scanf("%d",&choice);
    if(choice==1)
    {
        res=n1+n2;
    printf("/n the add is %d",res);
    }
    else if(choice==2)
    {
        res=n1-n2;
        printf("/n the sub is %d",res);
    }
    else if (choice==3)
    {
        res=n1*n2;
        printf("/n the multiple is %d",res);
    }
    else
    {
        printf("invalid choice");
    }
    
}