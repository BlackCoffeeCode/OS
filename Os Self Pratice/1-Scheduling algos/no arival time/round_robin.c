#include<stdio.h>

int main(){
    int n;
    float awt =0,atat =0;
    printf("Enter the no of process : ");
    scanf("%d",&n);
    int bt[n],wt[n],tat[n],rem_bt[n];
    int q ;
    printf("Enter the quantum time: ");
    scanf("%d",&q);

    printf("Enter the burst time of each process:\n");
    for(int i=0;i<n;i++){
        printf("Enter the burst time of process %d : ",i+1);
        scanf("%d",&bt[i]);
        rem_bt[i] = bt[i];
    }
    int time =0;
    while(1){
        int done =1;
        for(int i=0;i<n;i++){
            if(rem_bt[i]>0){
                done =0;
                if(rem_bt[i]>q){
                    time += q;
                    rem_bt[i] -=q;
                }
                else{
                    time += rem_bt[i];
                    wt[i] = time-bt[i];
                    rem_bt[i] = 0;
                    tat[i] = time;
                }
            }
        }
        if(done==1) break;
    }
    
    printf("process\t BT\t  WT\t TAT \n");
    for(int i=0;i<n;i++){
        awt += wt[i];
        atat += tat[i];
        printf("%d\t%d\t\t%d\t%d\n",i+1,bt[i],wt[i],tat[i]);
    }
    awt = awt/n;
    atat = atat/n;
    printf("Average waiting time: %.2f \n",awt);
    printf("Average turn around time: %.2f \n",atat);

    return 0;
}