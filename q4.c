#include <stdio.h>

struct Date{
    int d;
    int m;
    int y;
};

int main(){
    struct Date a,b;
    scanf("%d%d%d",&a.d,&a.m,&a.y);
    scanf("%d%d%d",&b.d,&b.m,&b.y);

    int days=(b.y-a.y)*365+(b.m-a.m)*30+(b.d-a.d);
    if(days<0) days=-days;

    printf("%d",days);
    return 0;
}
