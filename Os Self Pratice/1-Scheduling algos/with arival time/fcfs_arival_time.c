#include<stdio.h>
#define max 30
struct Process{
    int pid;
    int at;
    int bt;
    int wt;
    int tat;
};

void sort(struct Process p[],int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<n-i-1;j++){
            if(p[j].at < p[j-1].at){
                struct Process temp = p[j];
                p[j] = p[j-1];
                p[j-1] = temp;
            }
        }
    }
}

void main(){
    struct Process p[max];
    float awt =0,atat =0;
    printf("Enter the no of processes : ");
    int n ;
    scanf("%d",&n);
    printf("\n Enter the arrival time of each processes: \n");
    for(int i=0;i<n;i++){
        printf("Enter the arival time of process %d : ",i+1);
        scanf("%d",&p[i].at);
    }

    printf("\n Enter the burst time of each proecsses: \n");
    for(int i=0;i<n;i++){
        printf("Enter the burst time of process %d : ",i+1);
        scanf("%d",&p[i].bt);
    }

    sort(p,n);
    printf("process\t arival time\t burst time\t waiting time\t TAT \n");
    for(int i=0;i<n;i++){
        p[i].wt = 0;
        p[i].tat = 0;
        for(int j=0;j<i;j++){
            p[i].wt += p[j].bt;
        }
        p[i].tat = p[i].wt + p[i].bt;
        awt += p[i].wt;
        atat += p[i].tat;
        printf("%d\t%d\t%d\t\t%d\t%d\n",i+1,p[i].at,p[i].bt,p[i].wt,p[i].tat);
    }
    awt = awt/n;
    atat = atat/n;
    printf("Average waiting time %.2f",awt);
    printf("Average turn around time %.2f",atat);
}