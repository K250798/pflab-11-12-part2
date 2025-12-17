#include <stdio.h>

void menu(){
    int ch,a,b;
    printf("1 add\n2 sub\n3 exit\n");
    scanf("%d",&ch);

    if(ch==3) return;

    scanf("%d%d",&a,&b);

    if(ch==1) printf("%d\n",a+b);
    if(ch==2) printf("%d\n",a-b);

    menu();
}

int main(){
    menu();
    return 0;
}
