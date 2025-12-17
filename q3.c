#include <stdio.h>

struct Book{
    char title[50];
    char author[30];
    int price;
};

int main(){
    struct Book b[3];
    int i,max=0,min=0;

    for(i=0;i<3;i=i+1){
        scanf("%s",b[i].title);
        scanf("%s",b[i].author);
        scanf("%d",&b[i].price);
    }

    for(i=1;i<3;i=i+1){
        if(b[i].price>b[max].price) max=i;
        if(b[i].price<b[min].price) min=i;
    }

    printf("%s %d\n",b[max].title,b[max].price);
    printf("%s %d",b[min].title,b[min].price);

    return 0;
}
