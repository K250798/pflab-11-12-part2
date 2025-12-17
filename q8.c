#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int us=0,cs=0;

void play(int r,int n){
    if(r>n){
        printf("user=%d comp=%d",us,cs);
        return;
    }

    int u,c;
    scanf("%d",&u);
    c=rand()%3;

    if(u==c){}
    else if((u==0&&c==2)||(u==1&&c==0)||(u==2&&c==1)) us=us+1;
    else cs=cs+1;

    play(r+1,n);
}

int main(){
    int n;
    srand(time(0));
    scanf("%d",&n);
    play(1,n);
    return 0;
}
