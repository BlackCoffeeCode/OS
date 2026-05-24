#include<stdio.h>
struct Process{
    int pid;
    int priority;
    int wt;
    int bt;
    int tat;
};

void sort(struct Process p[],int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<n-i-1;j++){
            if(p[j].priority < p[j-1].priority){
                struct Process temp = p[j];
                p[j] = p[j-1];
                p[j-1] = temp;
            }
        }
    }
}
int main(){
    int n;
    float awt =0,atat =0;
    printf("Enter the no of process : ");
    scanf("%d",&n);
    struct Process p[n];
    printf("Enter the burst time of each process:\n");
    for(int i=0;i<n;i++){
        printf("Enter the burst time of process %d : ",i+1);
        scanf("%d",&p[i].bt);
        p[i].pid = i+1;
    }
    printf("Enter the priority for each process: \n");
    for(int i=0;i<n;i++){
        printf("Enter the burst time of process %d : ",i+1);
        scanf("%d",&p[i].priority);
    }

    sort(p,n);
    printf("process\t BT\t  WT\t TAT \n");
    for(int i=0;i<n;i++){
        p[i].wt =0;
        p[i].tat =0;
        for(int j=0;j<i;j++){
            p[i].wt += p[j].bt;
        }
        p[i].tat = p[i].wt+p[i].bt;
        awt += p[i].wt;
        atat += p[i].tat;
        printf("%d\t%d\t\t%d\t%d\n",p[i].pid,p[i].bt,p[i].wt,p[i].tat);
    }
    awt = awt/n;
    atat = atat/n;
    printf("Average waiting time %.2f",awt);
    printf("Average turn around time %.2f",atat);

    return 0;
}