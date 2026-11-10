
#include<stdio.h>
    int main(){
        int n;
        int sum=0;
        scanf("%d",&n);
        int myArray[n];
        for(int i = 0; i <n; i++){
            scanf("%d",&n);
            sum += myArray[i];
        }
        printf("%d",sum);
        return 0;
    }