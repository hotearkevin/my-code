#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i,j;
    printf("input n:");
    scanf("%d",&n);
    int *p=NULL;
    p=(int *)malloc(n*sizeof(int));
    printf("input %d data:",n);
    for(i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
    int *q=NULL;
    q=(int *)malloc(n*sizeof(int));
    i=0;
    j=0;
    while(i<n){
        if(p[i]<p[i+1]){
          q[j]=p[i];
          j++;
        }
        i++;
    }
    int m=j;
    for(j=0;j<m;j++){
        printf("%d ",q[j]);
    }
    free(p);
    free(q);
    return 0;


}