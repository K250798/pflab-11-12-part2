#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int tries=0;

void guess(int secret){
    int x;
    scanf("%d",&x);
    tries=tries+1;

    if(x<secret){
        printf("too low\n");
        guess(secret);
    }else if(x>secret){
        printf("too high\n");
        guess(secret);
    }else{
        printf("attempts=%d",tries);
    }
}

int main(){
    srand(time(0));
    int secret=rand()%50+1;
    guess(secret);
    return 0;
}
