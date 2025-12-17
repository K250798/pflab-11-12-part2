#include <stdio.h>
#include <stdlib.h>

struct Publication{
    char pub[30];
    int year;
};

struct Availability{
    int avail;
    int total;
};

struct Book{
    int id;
    char title[50];
    char author[30];
    struct Publication p;
    struct Availability a;
};

void input(struct Book *b){
    scanf("%d",&b->id);
    scanf("%s",b->title);
    scanf("%s",b->author);
    scanf("%s",b->p.pub);
    scanf("%d",&b->p.year);
    scanf("%d",&b->a.avail);
    scanf("%d",&b->a.total);
}

void display(struct Book *b){
    printf("%d %s %s %s %d %d %d\n",
    b->id,b->title,b->author,b->p.pub,b->p.year,b->a.avail,b->a.total);
}

int main(){
    int n,i,id,newc;
    scanf("%d",&n);

    struct Book *b=(struct Book*)malloc(n*sizeof(struct Book));

    for(i=0;i<n;i=i+1){
        input(&b[i]);
    }

    for(i=0;i<n;i=i+1){
        display(&b[i]);
    }

    scanf("%d",&id);
    scanf("%d",&newc);

    for(i=0;i<n;i=i+1){
        if(b[i].id==id){
            b[i].a.avail=newc;
        }
    }

    free(b);
    return 0;
}
