#include<stdio.h>
#include<stdlib.h>
#define max 100

int main(){
    printf("\n Variable Partioning \n");
    int total_memory;
    printf("Enter the total memory :");
    scanf("%d",&total_memory);
    int n;
    printf("Enter the num of processes: ");
    scanf("%d",&n);
    int allocated[n];
    int start_address[n];
    int process_id[n];
    int psize[n];
    int used_memory = 0;
    int num_allocation = 0;
    for(int i=0;i<n;i++){
        int size ;
        printf("Enter the size for process %d: ",i+1);
        scanf("%d",&size);
        if(size+used_memory<total_memory){
            start_address[num_allocation] = used_memory;
            allocated[num_allocation] = 1;
            process_id[num_allocation] = i+1;
            used_memory += size;
            psize[num_allocation] = size;
            printf("%d\t%d\t%d\t\t%d\t\tALLOCATED\n", i+1, size, start_address[num_allocation], start_address[num_allocation] + size - 1);
            num_allocation++;
        }
        else{
            printf("%d\t%d\t-\t\t-\t\tNOT ALLOCATED\n", i+1, size);
        }
    }

    printf("\n\nMemory Layout:\n");
    printf("Address Range\t\tProcess\t\tSize\n");
    printf("------------------------------------------\n");
    for(int i = 0; i < num_allocation; i++){
        printf("%d - %d\t\tP%d\t\t%d\n", start_address[i], start_address[i] + psize[i] - 1, process_id[i], psize[i]);
    }
    
    printf("\nMemory Statistics:\n");
    printf("Total Memory: %d\n", total_memory);
    printf("Used Memory: %d\n", used_memory);
    printf("Free Memory: %d\n", total_memory - used_memory);
    printf("Memory Utilization: %.2f%%\n", (used_memory * 100.0) / total_memory);
    return 0;
}