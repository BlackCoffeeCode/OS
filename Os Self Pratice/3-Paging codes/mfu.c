#include<stdio.h>
#include<stdlib.h>
#define max 100

int main(){
    int n_pages;
    int n_frames;
    printf("Enter the no. of pages : ");
    scanf("%d",&n_pages);
    
    printf("Enter the no. of frames: ");
    scanf("%d",&n_frames);

    int page_sequence[n_pages];
    int frames[n_frames];
    int frequency[n_frames];
    printf("Enter the pages sequence of arival: ");
    for(int i=0;i<n_pages;i++){
        printf("Enter the page no : ");
        scanf("%d",&page_sequence[i]);
    }
    int next_slot = 0;
    int page_hits = 0;
    int page_fault = 0;
    for(int i=0;i<n_frames;i++){
        frames[i] = -1;
        frequency[i] = 0;
    }
    for(int i=0;i<n_pages;i++){
        int found = -1;
        for(int j=0;j<n_frames;j++){
            if(page_sequence[i] == frames[j]){
                found = 1;
                frequency[j]++;
                page_hits++;
                break;
            }
        }
        if(found == -1){
            if(next_slot<n_frames){
                frequency[next_slot]++;
                frames[next_slot] = page_sequence[i];
                next_slot = next_slot+1;
            }
            else{
                int max_freq = frequency[0];
                int max_idx = 0;
                for(int j=1;j<n_frames;j++){
                    if(frequency[j]>max_freq){
                        max_freq = frequency[j];
                        max_idx = j;
                    }
                }
                frames[max_idx] = page_sequence[i];
                frequency[max_idx] = 1;
            }
            page_fault++;
        }


        printf("%d\t",page_sequence[i]);
        for(int j = 0; j < n_frames; j++){
            if(frames[j] != -1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
        printf("\t%s\n", found==1 ? "HIT" : "MISS");
    }
    printf("\n-----------------------------------------\n");
    printf("Total Page Faults: %d\n", page_fault);
    printf("Total Page Hits: %d\n", page_hits);
    printf("Page Fault Rate: %.2f%%\n", (page_fault * 100.0) / n_pages);
    return 0;
}