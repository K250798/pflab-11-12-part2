#include <stdio.h>

struct Time{
    int h;
    int m;
    int s;
};

int main(){
    struct Time t1,t2,res;

    scanf("%d%d%d",&t1.h,&t1.m,&t1.s);
    scanf("%d%d%d",&t2.h,&t2.m,&t2.s);

    res.s=t1.s+t2.s;
    res.m=t1.m+t2.m+(res.s/60);
    res.h=t1.h+t2.h+(res.m/60);

    res.s=res.s%60;
    res.m=res.m%60;

    printf("%d:%d:%d",res.h,res.m,res.s);
    return 0;
}
