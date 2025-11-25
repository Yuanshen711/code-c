#include <stdio.h>
struct student
{
    int num;
    int score;
    int ExtraScore;
    double ComScore;
};
void sum(struct student* p)
{
    p->ComScore=p->score*7+p->ExtraScore*3;
}
int main(){
    int n;
    scanf("%d",&n);
    struct student stu[n];
    for(int i=0;i<n;i++){
        scanf("%d %d %d",&stu[i].num,&stu[i].score,&stu[i].ExtraScore);
        sum(&stu[i]);
    }
    for(int j=0;j<n;j++){
        if(stu[j].ComScore>=800&&(stu[j].score+stu[j].ExtraScore)>140){
        printf("Excellent\n");
    }
    else{
        printf("Not excellent\n");
    }
    }
}