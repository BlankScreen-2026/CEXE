#include<stdio.h>
#include<stdbool.h>

int main(void){
    bool yes=true;
    float a,b,d;
    int c;
    Sss:while(yes){
    printf("计算器");
    printf("输入整数或小数\n");
    scanf("%f %f",&a,&b);
    printf("选择运算符1加2减3乘4除\n");
    scanf("%d",&c);
    if((b==0||a==0)&&c==4){
        printf("NO\n");
        goto Sss;
    }
    switch(c){
        case 1:d=a+b;printf("%f\n",d);break;
        case 2:d=a-b;printf("%f\n",d);break;
        case 3:d=a*b;printf("%f\n",d);break;
        case 4:d=a/b;printf("%f\n",d);break;
        default:yes=false;
    }
    }
    return 0;
}