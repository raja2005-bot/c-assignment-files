#include <stdio.h>
struct SRS{
    int id;
    char name[50];
    int marks[5];
    float average;
};

void inputS(struct SRS s[], int n){
    for(int i=0; i<n; i++){
        printf("Student details %d\n", i+1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        printf("Name :");
        scanf(" %[^\n]", s[i].name);
        printf("Enter Marks: ");
        for(int j=0; j<5; j++){
            scanf("%d", &s[i].marks[j]);
        }

    }
}

void averageMark(struct SRS *s){
    int total = 0;
    for(int i=0; i<5; i++){
        total+=s->marks[i];
    }
    s->average = total/5.0;
}

void display(struct SRS s[], int n){
    int T_index = 0;
    for(int i = 1; i<n; i++){
        if(s[i].average > s[T_index].average){
            T_index = i;
        }
    }
    printf("\n Topper Details: \n");
    printf("ID :%d\n  Name: %s\n Average : %.2f\n", s[T_index].id, s[T_index].name, s[T_index].average);
}

int main(){
    int n = 5;
    struct SRS s[n];
    inputS(s,n);
    for(int i=0; i<n; i++){
        averageMark(&s[i]);
    }
    display(s,n);
    return 0;
}