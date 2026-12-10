#include<stdio.h>
int main (){
    int default_password = 123,user_password=0, count=3;
    while (1){
        printf("enter password");
        scanf("%d", &user_password);
        if(user_password == default_password){
            printf("unlocked\n");
        }
        else{
            count--;
            if (count ==0);
            printf("account block");
        }
        printf("wrong password %d attempt left try\n", count);
    }
}


