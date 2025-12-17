#include <stdio.h>

struct Student{
    char name[30];
    int age;
    int marks;
};

int main(){
    struct Student s[2];
    int i,sum=0;

    for(i=0;i<2;i=i+1){
        scanf("%s",s[i].name);
        scanf("%d",&s[i].age);
        scanf("%d",&s[i].marks);
        sum=sum+s[i].marks;
    }

    for(i=0;i<2;i=i+1){
        printf("%s %d %d\n",s[i].name,s[i].age,s[i].marks);
    }

    printf("average=%d",sum/2);
    return 0;
}
