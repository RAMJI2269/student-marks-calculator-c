#include<stdio.h>
int main(){
    char name[50];
    printf("Enter your name: ");
    scanf("%s",name);
    int marks[5];
    printf("Enter marks of 5 subjects: ");
    for(int i=0;i<5;i++){
        scanf("%d",&marks[i]);
    }
    int total=0;
    for(int i=0;i<5;i++){
        total+=marks[i];
    }
    float precentage=total/5.0;
    printf("Percentage: %.2f\n",precentage);
    if(precentage>=90){
        printf("Grade A");
    }
    else if(precentage>=80){
        printf("Grade B");
    }
    else if(precentage>=70){
        printf("Grade C");
    }
    else if(precentage>=60){
        printf("Grade D");
    }
    else{
        printf("Fail");
    }
    return 0;
}